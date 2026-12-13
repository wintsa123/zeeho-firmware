// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleStopAdv
// 地址：0x39c74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleStopAdv() */

undefined4 spbt::BlueTooth::bleStopAdv(void)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleStopAdv",0x76d,
                      "bt lib interface is underfined.");
  return 1;
}
