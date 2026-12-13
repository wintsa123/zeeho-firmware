// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleDeinit
// 地址：0x47cd8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleDeinit() */

undefined4 spbt::BpBlueTooth::bleDeinit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleDeinit",0x3a7,
                      "bt lib interface is underfined.");
  return 1;
}
