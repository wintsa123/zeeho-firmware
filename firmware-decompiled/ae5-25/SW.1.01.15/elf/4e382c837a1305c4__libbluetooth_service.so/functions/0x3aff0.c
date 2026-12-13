// 功能：功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv_getScanMode 的调用。
// 名称：btSrv_getScanMode
// 地址：0x3aff0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getScanMode(spbt::BTScanMode*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_getScanMode(BlueTooth *this,BTScanMode *param_1)

{
  BTScanMode *pBVar1;

  pBVar1 = (BTScanMode *)BlueToothCallBackHandle::getInstance((BlueToothCallBackHandle *)this);
  BlueToothCallBackHandle::btSrv_getScanMode(pBVar1);
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt get scan mode=%d\n","btSrv_getScanMode",0x200,
                      *(undefined4 *)param_1);
  return 0;
}
