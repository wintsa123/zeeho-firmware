// 功能：功能未能确认；可见对 __android_log_print、BTSrv_getRemoteDevicesNum 的调用。
// 名称：btSrv_getRemoteDevicesNum
// 地址：0x39d80
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getRemoteDevicesNum(unsigned int*) */

void __thiscall spbt::BlueTooth::btSrv_getRemoteDevicesNum(BlueTooth *this,uint *param_1)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_getRemoteDevicesNum",0x24e,param_1);
  BTSrv_getRemoteDevicesNum(param_1);
  return;
}
