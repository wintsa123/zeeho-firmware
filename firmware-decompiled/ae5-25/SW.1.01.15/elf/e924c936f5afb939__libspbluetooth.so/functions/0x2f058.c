// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_isBtOffToTurnON
// 地址：0x2f058
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_isBtOffToTurnON(bool*) */

undefined4 spbt::BpBlueTooth::btSrv_isBtOffToTurnON(bool *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_isBtOffToTurnON",0x180,
                      "bt lib interface is underfined.");
  return 1;
}
