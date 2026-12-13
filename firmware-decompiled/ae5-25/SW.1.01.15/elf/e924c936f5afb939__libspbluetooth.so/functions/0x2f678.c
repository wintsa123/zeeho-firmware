// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_initBTService
// 地址：0x2f678
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_initBTService(spbt::BTServiceConfig_*) */

undefined4 spbt::BpBlueTooth::btSrv_initBTService(BTServiceConfig_ *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_initBTService",0x161,
                      "bt lib interface is underfined.");
  return 1;
}
