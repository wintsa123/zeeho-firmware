// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setPattern
// 地址：0x2e680
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setPattern(unsigned char) */

undefined4 spbt::BpBlueTooth::btSrvTest_setPattern(uchar param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrvTest_setPattern",0x23b,
                      "bt lib interface is underfined.");
  return 1;
}
