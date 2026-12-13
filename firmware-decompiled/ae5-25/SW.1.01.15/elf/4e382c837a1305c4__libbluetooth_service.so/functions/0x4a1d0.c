// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getRemoteDevicesNum
// 地址：0x4a1d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getRemoteDevicesNum(unsigned int*) */

undefined4 spbt::BpBlueTooth::btSrv_getRemoteDevicesNum(uint *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getRemoteDevicesNum",0x191,
                      "bt lib interface is underfined.");
  return 1;
}
