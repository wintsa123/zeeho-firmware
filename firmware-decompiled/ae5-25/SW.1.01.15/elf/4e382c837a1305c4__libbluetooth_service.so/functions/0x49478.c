// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_vcoSwitchHop
// 地址：0x49478
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_vcoSwitchHop(unsigned int) */

undefined4 spbt::BpBlueTooth::btSrvTest_vcoSwitchHop(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_vcoSwitchHop",0x244,
                      "bt lib interface is underfined.");
  return 1;
}
