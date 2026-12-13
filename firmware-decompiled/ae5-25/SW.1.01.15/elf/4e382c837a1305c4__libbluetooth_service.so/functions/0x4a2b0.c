// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_isDiscovering
// 地址：0x4a2b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_isDiscovering(bool*) */

undefined4 spbt::BpBlueTooth::btSrv_isDiscovering(bool *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_isDiscovering",0x186,
                      "bt lib interface is underfined.");
  return 1;
}
