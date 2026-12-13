// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_vcoInit
// 地址：0x49600
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_vcoInit() */

undefined4 spbt::BpBlueTooth::btSrvTest_vcoInit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_vcoInit",0x22f,
                      "bt lib interface is underfined.");
  return 1;
}
