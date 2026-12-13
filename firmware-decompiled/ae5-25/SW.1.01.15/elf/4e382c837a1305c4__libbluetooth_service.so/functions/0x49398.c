// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setPower
// 地址：0x49398
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setPower(unsigned char) */

undefined4 spbt::BpBlueTooth::btSrvTest_setPower(uchar param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_setPower",0x250,
                      "bt lib interface is underfined.");
  return 1;
}
