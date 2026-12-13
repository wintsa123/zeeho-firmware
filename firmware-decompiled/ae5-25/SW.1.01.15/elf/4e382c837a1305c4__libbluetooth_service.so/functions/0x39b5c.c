// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleSetParam
// 地址：0x39b5c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleSetParam(spbt::bleParams*) */

undefined4 spbt::BlueTooth::bleSetParam(bleParams *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleSetParam",0x75e,
                      "bt lib interface is underfined.");
  return 1;
}
