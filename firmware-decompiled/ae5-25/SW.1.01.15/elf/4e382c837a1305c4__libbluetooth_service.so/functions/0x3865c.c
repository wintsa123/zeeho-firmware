// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setPattern
// 地址：0x3865c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrvTest_setPattern(unsigned char) */

undefined4 spbt::BlueTooth::btSrvTest_setPattern(uchar param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrvTest_setPattern",0x4a4,
                      "bt lib interface is underfined.");
  return 1;
}
