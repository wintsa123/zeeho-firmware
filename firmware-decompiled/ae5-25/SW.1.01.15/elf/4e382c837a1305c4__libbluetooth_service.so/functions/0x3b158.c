// 功能：功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv_getState 的调用。
// 名称：btSrv_getState
// 地址：0x3b158
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getState(spbt::BTState*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_getState(BlueTooth *this,BTState *param_1)

{
  BTState *pBVar1;

  pBVar1 = (BTState *)BlueToothCallBackHandle::getInstance((BlueToothCallBackHandle *)this);
  BlueToothCallBackHandle::btSrv_getState(pBVar1);
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt get state=%d\n","btSrv_getState",0x248,
                      *(undefined4 *)param_1);
  return 0;
}
