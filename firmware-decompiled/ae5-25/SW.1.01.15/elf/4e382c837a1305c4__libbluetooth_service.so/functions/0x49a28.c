// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setDutMode
// 地址：0x49a28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setDutMode(unsigned char) */

undefined4 spbt::BpBlueTooth::btSrv_setDutMode(uchar param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_setDutMode",499,
                      "bt lib interface is underfined.");
  return 1;
}
