// 功能：功能未能确认；可见对 __android_log_print、BTSrv_getRemoteDeviceByIndex 的调用。
// 名称：btSrv_getRemoteDeviceByIndex
// 地址：0x39db4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getRemoteDeviceByIndex(int, spbt::_BTRemoteDevice*) */

void __thiscall
spbt::BlueTooth::btSrv_getRemoteDeviceByIndex(BlueTooth *this,int param_1,_BTRemoteDevice *param_2)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_getRemoteDeviceByIndex",0x25d,param_1,
                      param_2);
  BTSrv_getRemoteDeviceByIndex(param_1,param_2);
  return;
}
