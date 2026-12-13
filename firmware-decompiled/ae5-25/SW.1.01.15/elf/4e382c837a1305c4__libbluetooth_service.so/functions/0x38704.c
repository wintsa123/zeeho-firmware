// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_vcoSwitchHop
// 地址：0x38704
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrvTest_vcoSwitchHop(unsigned int) */

undefined4 spbt::BlueTooth::btSrvTest_vcoSwitchHop(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrvTest_vcoSwitchHop",0x4ad,
                      "bt lib interface is underfined.");
  return 1;
}
