// 功能：P2CService：处理 NaviStatus。
// 名称：handleNaviStatus
// 地址：0x113ad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleNaviStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleNaviStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  AEvent *pAVar4;
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [156];

  local_f4 = *(undefined4 *)(param_1 + 0xc);
  local_100[0] = 0x201e1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleNaviStatus: sendCMD failed, cmdType: 0x%X",pcVar3,0x201e1);
  }
  Json::Value::Value(aVStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,param_2,(int)param_2 + param_3);
  iVar1 = Json::Reader::parse(aRStack_bc,(string *)local_d4,aVStack_f0,true);
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"status");
    iVar1 = Json::Value::isBool(pVVar2);
    if (iVar1 != 0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_f0,"status");
      iVar1 = Json::Value::asBool(pVVar2);
      pAVar4 = operator_new(0x88);
      AEvent::AEvent(pAVar4,3,(AEventListner *)0x0,0);
      local_108 = pAVar4;
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_104,pAVar4);
      pAVar4 = local_108;
      if (iVar1 == 0) {
        FUN_00109d54((string *)local_d4,"status");
        AEvent::setInt32(pAVar4,(string *)local_d4,10);
      }
      else {
        FUN_00109d54((string *)local_d4,"status");
        AEvent::setInt32(pAVar4,(string *)local_d4,9);
      }
      if (local_d4[0] != auStack_cc) {
        operator_delete(local_d4[0]);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_108);
      if (local_104 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_104);
      }
    }
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
