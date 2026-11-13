#include "stdafx.h"
#include "cPlayerSpaceshipData.h"
#include <Spore/Simulator/Serialization.h>
 

const char* cPlayerSpaceshipData::GetName() {
    return "VanillaCold::cPlayerSpaceshipData";
}

bool cPlayerSpaceshipData::Write(Simulator::ISerializerStream* stream)
{
    ModAPI::Log("Write spaceship");
    return Simulator::ClassSerializer(this, ATTRIBUTES).Write(stream);
}

bool cPlayerSpaceshipData::Read(Simulator::ISerializerStream* stream)
{
    ModAPI::Log("Read spaceship");
    bool a = Simulator::ClassSerializer(this, ATTRIBUTES).Read(stream);
    ModAPI::Log("Read spaceship end");
    return a;
}


//bool cPlayerSpaceshipData::ISimulatorSerializable_func18h()
//{
 //   return true;
//}

//bool cPlayerSpaceshipData::WriteToXML(Simulator::XmlSerializer* writexml)
//{
 //   return writexml->AttributesToXml(ATTRIBUTES, this, GetName());
//}

uint32_t cPlayerSpaceshipData::GetCastID() const {
    return TYPE;
}

uint32_t cPlayerSpaceshipData::GetNounID() const
{
    return NOUN_ID;
}


//bool mbActive;
//cStarRecordPtr mPosition;
//vector<cSpaceInventoryItemPtr> mCargoItems;
//float mHealth;
//float mEnergy;


Simulator::Attribute cPlayerSpaceshipData::ATTRIBUTES[] = {
    // Add more attributes here
    // This one must always be at the end
    //SimAttribute(cPlayerSpaceshipData,Selection,1),
    SimAttribute(cPlayerSpaceshipData, mbActive, 1),
    SimAttribute(cPlayerSpaceshipData, mPosition, 2),
    SimAttribute(cPlayerSpaceshipData, mHealth, 3),
    SimAttribute(cPlayerSpaceshipData, mEnergy, 4),
    SimAttribute(cPlayerSpaceshipData, mCargoItems, 5),
    Simulator::Attribute()
};



// For internal use, do not modify.
int cPlayerSpaceshipData::AddRef()
{
    return DefaultRefCounted::AddRef();
}

// For internal use, do not modify.
int cPlayerSpaceshipData::Release()
{
    return DefaultRefCounted::Release();
}

// You can extend this function to return any other types your class implements.
void* cPlayerSpaceshipData::Cast(uint32_t type) const
{
    //CLASS_CAST(Object);
    CLASS_CAST(cPlayerSpaceshipData);
    PARENT_CAST(cGameData);
    return nullptr;
}


void cPlayerSpaceshipData::Initialise()
{
    mbActive = false;
    mPosition = nullptr;
    mHealth = 0;
    mEnergy = 0;
    mCargoItems = simulator_new<Simulator::cSpaceInventory>();
}











size_t cPlayerSpaceshipDataFactory::GetTypes(uint32_t* pDstTypes, size_t count) const {
    if (count >= 1) {
        pDstTypes[0] = cPlayerSpaceshipData::NOUN_ID;
        return 1;
    }
    return 0;
}
Object* cPlayerSpaceshipDataFactory::Create(uint32_t type, ICoreAllocator* pAllocator) {
    auto obj = new cPlayerSpaceshipData();
    obj->Initialise();
    return obj;
}
const char* cPlayerSpaceshipDataFactory::GetName(uint32_t type) const {
    return "VanillaCold::cPlayerSpaceshipData";
}
