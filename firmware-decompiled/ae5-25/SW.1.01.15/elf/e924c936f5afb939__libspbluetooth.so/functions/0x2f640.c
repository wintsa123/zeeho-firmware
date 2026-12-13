// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_deinitBTService
// 地址：0x2f640
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_deinitBTService() */

undefined4 spbt::BpBlueTooth::btSrv_deinitBTService(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_deinitBTService",0x164,
                      "bt lib interface is underfined.");
  return 1;
}
