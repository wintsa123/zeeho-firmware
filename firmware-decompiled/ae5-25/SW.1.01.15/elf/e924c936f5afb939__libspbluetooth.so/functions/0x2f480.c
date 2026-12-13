// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_isEnabled
// 地址：0x2f480
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_isEnabled(bool*) */

undefined4 spbt::BpBlueTooth::btSrv_isEnabled(bool *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_isEnabled",0x17c,
                      "bt lib interface is underfined.");
  return 1;
}
