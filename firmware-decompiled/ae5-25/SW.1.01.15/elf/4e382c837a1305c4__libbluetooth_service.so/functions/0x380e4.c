// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_userReset
// 地址：0x380e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_userReset() */

undefined4 spbt::BlueTooth::btSrv_userReset(void)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_userReset",0x44c,
                      "bt lib interface is underfined.");
  return 1;
}
