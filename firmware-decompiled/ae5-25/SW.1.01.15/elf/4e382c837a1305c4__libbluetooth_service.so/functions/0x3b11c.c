// 功能：功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv_isDiscovering 的调用。
// 名称：btSrv_isDiscovering
// 地址：0x3b11c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_isDiscovering(bool*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_isDiscovering(BlueTooth *this,bool *param_1)

{
  bool *pbVar1;

  pbVar1 = (bool *)BlueToothCallBackHandle::getInstance((BlueToothCallBackHandle *)this);
  BlueToothCallBackHandle::btSrv_isDiscovering(pbVar1);
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt isDiscovering=%d\n","btSrv_isDiscovering",0x232,
                      *param_1);
  return 0;
}
