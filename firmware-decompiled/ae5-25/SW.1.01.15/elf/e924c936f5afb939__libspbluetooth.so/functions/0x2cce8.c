// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleStopAdv
// 地址：0x2cce8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleStopAdv() */

undefined4 spbt::BpBlueTooth::bleStopAdv(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleStopAdv",0x3b9,
                      "bt lib interface is underfined.");
  return 1;
}
