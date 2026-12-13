// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getBondedDevicesNum
// 地址：0x4a0f0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getBondedDevicesNum(unsigned int*) */

undefined4 spbt::BpBlueTooth::btSrv_getBondedDevicesNum(uint *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getBondedDevicesNum",0x19c,
                      "bt lib interface is underfined.");
  return 1;
}
