// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_clearDenyConnection
// 地址：0x49b08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_clearDenyConnection(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btSrv_clearDenyConnection(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_clearDenyConnection",0x1e9,
                      "bt lib interface is underfined.");
  return 1;
}
