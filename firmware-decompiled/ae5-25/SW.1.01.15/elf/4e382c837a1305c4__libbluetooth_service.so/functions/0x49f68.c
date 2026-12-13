// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setLocalBtAddr
// 地址：0x49f68
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setLocalBtAddr(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btSrv_setLocalBtAddr(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_setLocalBtAddr",0x1b1,
                      "bt lib interface is underfined.");
  return 1;
}
