// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setDiscoverableTimeout
// 地址：0x2ef78
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setDiscoverableTimeout(unsigned int) */

undefined4 spbt::BpBlueTooth::btSrv_setDiscoverableTimeout(uint param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setDiscoverableTimeout",0x1c0,
                      "bt lib interface is underfined.");
  return 1;
}
