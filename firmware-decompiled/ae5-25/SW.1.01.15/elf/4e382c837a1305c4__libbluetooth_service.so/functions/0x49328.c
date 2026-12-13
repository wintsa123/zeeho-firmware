// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_pcDeinit
// 地址：0x49328
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_pcDeinit() */

undefined4 spbt::BpBlueTooth::btSrvTest_pcDeinit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_pcDeinit",599,
                      "bt lib interface is underfined.");
  return 1;
}
