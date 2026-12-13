// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleInit
// 地址：0x47d10
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleInit() */

undefined4 spbt::BpBlueTooth::bleInit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleInit",0x3a4,
                      "bt lib interface is underfined.");
  return 1;
}
