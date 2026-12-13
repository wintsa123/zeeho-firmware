// 功能：将调用转交给 FUN_00042020。
// 名称：isAllProfileDisconnectDevice
// 地址：0x4250c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::isAllProfileDisconnectDevice(spbt::_BTAddr) */

void spbt::BtDenyListEventHadnlder::isAllProfileDisconnectDevice
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00042020(param_2,param_3);
  return;
}
