// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_micLoopback
// 地址：0x49360
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_micLoopback(unsigned char) */

undefined4 spbt::BpBlueTooth::btSrvTest_micLoopback(uchar param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_micLoopback",0x253,
                      "bt lib interface is underfined.");
  return 1;
}
