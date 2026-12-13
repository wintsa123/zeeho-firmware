// 功能：功能未能确认；可见对 BTPhone_sm_getState 的调用。
// 名称：BTPhone_isProgressing
// 地址：0x3f45c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_isProgressing(btphone_ctrl_t*) */

bool BTPhone_isProgressing(btphone_ctrl_t *param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 != (btphone_ctrl_t *)0x0) {
    iVar1 = BTPhone_sm_getState(param_1);
    if (iVar1 == 3) {
      bVar2 = true;
    }
    else {
      bVar2 = iVar1 == 5;
    }
  }
  return bVar2;
}
