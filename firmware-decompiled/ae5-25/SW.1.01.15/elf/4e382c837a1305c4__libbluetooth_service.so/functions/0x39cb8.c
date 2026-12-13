// 功能：功能未能确认；可见对 __android_log_print、BTSrv_deinitBTService 的调用。
// 名称：btSrv_deinitBTService
// 地址：0x39cb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_deinitBTService() */

void spbt::BlueTooth::btSrv_deinitBTService(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_deinitBTService",0x1a5);
  BTSrv_deinitBTService();
  return;
}
