// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_stopAutoConnection
// 地址：0x4a470
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_stopAutoConnection() */

undefined4 spbt::BpBlueTooth::btSrv_stopAutoConnection(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_stopAutoConnection",0x16d,
                      "bt lib interface is underfined.");
  return 1;
}
