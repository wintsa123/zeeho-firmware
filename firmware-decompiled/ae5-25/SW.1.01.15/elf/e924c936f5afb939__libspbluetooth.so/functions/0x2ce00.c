// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleSetParam
// 地址：0x2ce00
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleSetParam(spbt::bleParams*) */

undefined4 spbt::BpBlueTooth::bleSetParam(bleParams *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleSetParam",0x3aa,
                      "bt lib interface is underfined.");
  return 1;
}
