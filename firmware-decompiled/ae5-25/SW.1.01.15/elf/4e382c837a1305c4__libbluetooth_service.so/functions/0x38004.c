// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setLocalPin
// 地址：0x38004
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setLocalPin(char*) */

undefined4 spbt::BlueTooth::btSrv_setLocalPin(char *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_setLocalPin",0x371,
                      "bt lib interface is underfined.");
  return 1;
}
