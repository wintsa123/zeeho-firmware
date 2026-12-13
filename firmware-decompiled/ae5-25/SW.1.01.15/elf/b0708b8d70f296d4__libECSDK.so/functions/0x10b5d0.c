// 功能：P2CService：处理 SwitchToFront。
// 名称：handleSwitchToFront
// 地址：0x10b5d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleSwitchToFront(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 CarbitECSDK::P2CService::handleSwitchToFront(CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *this;
  int iVar1;
  char *pcVar2;
  AEvent *this_00;
  AEvent *local_108;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_104;
  undefined4 local_100 [3];
  undefined4 local_f4;
  Value aVStack_f0 [28];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  Reader aRStack_bc [160];

  Json::Value::Value(aVStack_f0,0);
  Json::Reader::Reader(aRStack_bc);
  local_f4 = *(undefined4 *)((int)param_2 + 0xc);
  local_100[0] = 0x201d1;
  iVar1 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)local_100,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)param_1 + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handleSwitchToFront: sendCMD failed, cmdType: 0x%X",pcVar2,0x201d1);
  }
  this_00 = operator_new(0x88);
  AEvent::AEvent(this_00,3,(AEventListner *)0x0,0);
  local_104 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_108 = this_00;
  local_104 = operator_new(0x10);
  this = local_108;
  *(undefined4 *)(local_104 + 4) = 1;
  *(undefined4 *)(local_104 + 8) = 1;
  *(AEvent **)(local_104 + 0xc) = this_00;
  *(undefined ***)local_104 = &PTR___Sp_counted_ptr_00322108;
  local_d4[0] = auStack_cc;
  FUN_00109cf0((string *)local_d4,"status","");
  AEvent::setInt32(this,(string *)local_d4,0x1a);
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
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_f0);
  return 0;
}
