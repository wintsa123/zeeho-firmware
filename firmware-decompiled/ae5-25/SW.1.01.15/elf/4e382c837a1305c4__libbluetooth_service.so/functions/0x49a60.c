// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_factoryReset
// 地址：0x49a60
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_factoryReset() */

undefined4 spbt::BpBlueTooth::btSrv_factoryReset(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_factoryReset",0x1f1,
                      "bt lib interface is underfined.");
  return 1;
}
