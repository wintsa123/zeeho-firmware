// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_factoryReset
// 地址：0x2ebc0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_factoryReset() */

undefined4 spbt::BpBlueTooth::btSrv_factoryReset(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_factoryReset",0x1f1,
                      "bt lib interface is underfined.");
  return 1;
}
