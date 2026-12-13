// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getDiscoverableTimeout
// 地址：0x49e50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getDiscoverableTimeout(unsigned int*) */

undefined4 spbt::BpBlueTooth::btSrv_getDiscoverableTimeout(uint *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getDiscoverableTimeout",0x1bd,
                      "bt lib interface is underfined.");
  return 1;
}
