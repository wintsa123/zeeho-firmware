// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_reset
// 地址：0x49440
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_reset() */

undefined4 spbt::BpBlueTooth::btSrvTest_reset(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_reset",0x247,
                      "bt lib interface is underfined.");
  return 1;
}
