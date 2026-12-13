// 功能：P2CService：处理 AcqueireBlueTooth。
// 名称：handleAcqueireBlueTooth
// 地址：0x113c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleAcqueireBlueTooth(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAcqueireBlueTooth
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  AEvent *pAVar2;
  char *pcVar3;
  Value *pVVar4;
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [160];

  Json::Reader::Reader(aRStack_bc);
  Json::Value::Value(aVStack_f0,0);
  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x20211;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAcqueireBlueTooth: sendCMD failed, cmdType: 0x%X",pcVar3,0x20211);
  }
  if (param_2 != (void *)0x0 && param_3 != 0) {
    local_d4[0] = auStack_cc;
    FUN_00109cf0((string *)local_d4,param_2,(int)param_2 + param_3);
    iVar1 = Json::Reader::parse(aRStack_bc,(string *)local_d4,aVStack_f0,true);
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
    if (iVar1 != 0) {
      pVVar4 = (Value *)Json::Value::operator[](aVStack_f0,"sendPlayEvent");
      iVar1 = Json::Value::isBool(pVVar4);
      if (iVar1 != 0) {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_f0,"sendPlayEvent");
        iVar1 = Json::Value::asBool(pVVar4);
        if (iVar1 == 0) {
          iVar1 = 0x11;
          goto LAB_00113d20;
        }
      }
    }
  }
  iVar1 = 0x10;
LAB_00113d20:
  pAVar2 = operator_new(0x88);
  AEvent::AEvent(pAVar2,3,(AEventListner *)0x0,0);
  local_108 = pAVar2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_104,pAVar2);
  pAVar2 = local_108;
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,"status","");
  AEvent::setInt32(pAVar2,(string *)local_d4,iVar1);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_108);
  if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
  }
  Json::Value::~Value(aVStack_f0);
  Json::Reader::~Reader(aRStack_bc);
  return 0;
}
