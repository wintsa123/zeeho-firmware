// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_rxInit
// 地址：0x49638
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_rxInit() */

undefined4 spbt::BpBlueTooth::btSrvTest_rxInit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_rxInit",0x22c,
                      "bt lib interface is underfined.");
  return 1;
}
