// 功能：P2CService：处理 CarRecordStart。
// 名称：handleCarRecordStart
// 地址：0x10f728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCarRecordStart(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCarRecordStart
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *pAVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  undefined4 *puVar8;
  AEvent *local_114;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_110;
  int local_10c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  Value aVStack_f8 [28];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_f8,0);
  Json::Reader::Reader(aRStack_c4);
  ecLog(1,1,"DEBUG","[P2CService]handleCarRecordStart");
  local_dc[0] = auStack_d4;
  FUN_00109cf0((string *)local_dc,param_2,(int)param_2 + param_3);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_dc,aVStack_f8,true);
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (iVar2 == 0) {
    ecLog(1,4,"ERROR","[P2CService]handleCarRecordStart: recv data not json format");
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"sampleRate");
    iVar2 = Json::Value::isInt(pVVar3);
    if (iVar2 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"channel");
      iVar2 = Json::Value::isInt(pVVar3);
      if (iVar2 != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"format");
        iVar2 = Json::Value::isInt(pVVar3);
        if (iVar2 != 0) {
          pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"sampleRate");
          uVar5 = Json::Value::asInt(pVVar3);
          local_104 = uVar5;
          pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"channel");
          uVar6 = Json::Value::asInt(pVVar3);
          local_100 = uVar6;
          pVVar3 = (Value *)Json::Value::operator[](aVStack_f8,"format");
          local_fc = Json::Value::asInt(pVVar3);
          ecLog(1,1,"DEBUG","[P2CService]handleCarRecordStart: sampleRate %d, channel %d, format %d"
                ,uVar5,uVar6,local_fc);
          local_114 = (AEvent *)0x0;
          local_110 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var7 = operator_new(0x98);
          *(int *)(p_Var7 + 4) = 1;
          *(int *)(p_Var7 + 8) = 1;
          *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_00321ec0;
          AEvent::AEvent((AEvent *)(p_Var7 + 0x10),6,(AEventListner *)(this + 0x40),0x200f0);
          local_110 = p_Var7;
          local_114 = (AEvent *)
                      (**(code **)(*(int *)p_Var7 + 0x10))
                                (p_Var7,&std::_Sp_make_shared_tag::typeinfo);
          local_10c = 0;
          local_108 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var7 = operator_new(0x18);
          *(int *)(p_Var7 + 4) = 1;
          *(int *)(p_Var7 + 8) = 1;
          *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_00321edc;
          ABuffer::ABuffer((ABuffer *)(p_Var7 + 0xc),0xc);
          local_108 = p_Var7;
          local_10c = (**(code **)(*(int *)p_Var7 + 0x10))
                                (p_Var7,&std::_Sp_make_shared_tag::typeinfo);
          pAVar1 = local_114;
          puVar8 = *(undefined4 **)(local_10c + 8);
          puVar8[1] = local_100;
          *puVar8 = local_104;
          puVar8[2] = local_fc;
          FUN_00109d54((string *)local_dc,"record",local_fc,aVStack_f8);
          AEvent::setABuffer(pAVar1,(string *)local_dc,(shared_ptr *)&local_10c);
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
          pAVar1 = local_114;
          FUN_00109d54((string *)local_dc,"reserved");
          AEvent::setInt32(pAVar1,(string *)local_dc,*(int *)(param_1 + 0xc));
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_114);
          if (local_108 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_108);
          }
          if (local_110 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_110);
          }
          goto LAB_0010f7d6;
        }
      }
    }
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "P2CService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStart: recv data type wrong",pcVar4);
  }
LAB_0010f7d6:
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_f8);
  return 0;
}
