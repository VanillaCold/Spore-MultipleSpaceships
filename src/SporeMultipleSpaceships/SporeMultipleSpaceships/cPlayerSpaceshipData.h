#pragma once

#include <Spore\BasicIncludes.h>
#include <Spore\Simulator\ISimulatorSerializable.h>

#define cPlayerSpaceshipDataPtr intrusive_ptr<cPlayerSpaceshipData>

class cPlayerSpaceshipData
: public Simulator::cGameData
{




    virtual bool Write(Simulator::ISerializerStream* stream) override;
    virtual bool Read(Simulator::ISerializerStream* stream) override;
    //virtual bool ISimulatorSerializable_func18h() override;
    //virtual bool WriteToXML( Simulator::XmlSerializer* writexml) override;
    uint32_t GetCastID() const override;
    virtual uint32_t GetNounID() const override;


    static Simulator::Attribute ATTRIBUTES[];
public:
    static const uint32_t TYPE = id("VanillaCold::cPlayerSpaceshipData");
	//: public Simulator::cGameData
    static const uint32_t NOUN_ID = TYPE;
    static const char* GetName();

    void Initialise();//cPlayerSpaceshipData;

    bool mbActive;
    cStarRecordPtr mPosition;
    //fixed_vector<cSpaceInventoryItemPtr, 256, false> mCargoItems;
    cSpaceInventoryPtr mCargoItems;
    float mHealth;
    float mEnergy;

    int AddRef() override;
    int Release() override;
    void* Cast(uint32_t type) const override;
};



class cPlayerSpaceshipDataFactory
: public App::ISPClassFactory
{
public:
    size_t GetTypes(uint32_t* pDstTypes, size_t count) const override;
    Object* Create(uint32_t type, ICoreAllocator* pAllocator) override;
    const char* GetName(uint32_t type) const override;
};
