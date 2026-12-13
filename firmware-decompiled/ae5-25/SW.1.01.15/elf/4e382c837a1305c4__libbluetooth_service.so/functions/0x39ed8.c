// 功能：功能未能确认；可见对 __android_log_print、BTSrv_disable 的调用。
// 名称：btSrv_disable
// 地址：0x39ed8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_disable() */

void spbt::BlueTooth::btSrv_disable(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_disable",0x306);
  BTSrv_disable();
  return;
}
