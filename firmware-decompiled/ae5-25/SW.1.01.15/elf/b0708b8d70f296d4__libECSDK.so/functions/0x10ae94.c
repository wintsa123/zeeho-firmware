// 功能：P2CService：处理 CarRecordStop。
// 名称：handleCarRecordStop
// 地址：0x10ae94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCarRecordStop(CarbitECSDK::CmdBase&) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCarRecordStop(P2CService *this,CmdBase *param_1)

{
  int iVar1;
  AEvent *this_00;
  char *pcVar2;
  AEvent *local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_24;
  undefined4 local_20 [3];
  undefined4 local_14;

  ecLog(1,4,"ERROR","[P2CService]handleCarRecordStop");
  local_14 = *(undefined4 *)(param_1 + 0xc);
  local_20[0] = 0x20101;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_20,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStop: sendCMD failed, cmdType: 0x%X",pcVar2,0x20101);
  }
  this_00 = operator_new(0x88);
  AEvent::AEvent(this_00,7,(AEventListner *)0x0,0);
  local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_28 = this_00;
  local_24 = operator_new(0x10);
  *(undefined4 *)(local_24 + 4) = 1;
  *(undefined4 *)(local_24 + 8) = 1;
  *(AEvent **)(local_24 + 0xc) = this_00;
  *(undefined ***)local_24 = &PTR___Sp_counted_ptr_00322108;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_28);
  if (local_24 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_24);
  }
  return 0;
}
