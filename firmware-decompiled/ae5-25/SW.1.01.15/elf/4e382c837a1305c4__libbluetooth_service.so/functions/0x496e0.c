// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattDisconnect
// 地址：0x496e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattDisconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

undefined4 spbt::BpBlueTooth::btSrv_GattDisconnect(uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattDisconnect",0x221,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
