// 功能：功能未能确认；可见对 BT_GL_MutexLock、BT_GL_MutexUnlock 的调用。
// 名称：BTPhone_sm_getState
// 地址：0x3e768
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_sm_getState(btphone_ctrl_t*) */

undefined4 BTPhone_sm_getState(btphone_ctrl_t *param_1)

{
  undefined4 uVar1;

  if (param_1 == (btphone_ctrl_t *)0x0) {
    uVar1 = 0;
  }
  else {
    BT_GL_MutexLock(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = *(undefined4 *)(param_1 + 8);
    BT_GL_MutexUnlock(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}
