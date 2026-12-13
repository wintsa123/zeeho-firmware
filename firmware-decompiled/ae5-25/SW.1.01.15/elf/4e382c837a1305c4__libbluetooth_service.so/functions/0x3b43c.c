// 功能：功能未能确认；可见对 __android_log_print、AutoConnectDroppedDevice::getInstance 的调用。
// 名称：btSrv_setDropAutoConnectionSwitch
// 地址：0x3b43c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setDropAutoConnectionSwitch(bool) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_setDropAutoConnectionSwitch(BlueTooth *this,bool param_1)

{
  int iVar1;

  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_setDropAutoConnectionSwitch",0x1d7,
                      param_1);
  iVar1 = AutoConnectDroppedDevice::getInstance();
  *(bool *)(iVar1 + 8) = param_1;
  return 0;
}
