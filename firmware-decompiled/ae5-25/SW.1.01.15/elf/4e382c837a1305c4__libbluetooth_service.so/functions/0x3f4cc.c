// 功能：功能未能确认；可见返回表达式 piVar1 + 6。
// 名称：BTPhone_getCallNumber
// 地址：0x3f4cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_getCallNumber(btphone_ctrl_t*) */

int * BTPhone_getCallNumber(btphone_ctrl_t *param_1)

{
  int *piVar1;

  if (param_1 == (btphone_ctrl_t *)0x0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*piVar1 == -1) {
    if (piVar1[0x26] == -1) {
      return (int *)0x0;
    }
    piVar1 = piVar1 + 0x26;
  }
  return piVar1 + 6;
}
