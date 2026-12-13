// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_sendPackagedCmd
// 地址：0x494e8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_sendPackagedCmd() */

undefined4 spbt::BpBlueTooth::btSrvTest_sendPackagedCmd(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_sendPackagedCmd",0x23e,
                      "bt lib interface is underfined.");
  return 1;
}
