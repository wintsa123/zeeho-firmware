// 功能：功能未能确认；可见对 waitpid、kill 的调用。
// 名称：FUN_000373de
// 地址：0x373de
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000373de(int param_1)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_14;

  FUN_00036f38();
  FUN_00036f6c(param_1);
  if (*(__pid_t *)(param_1 + 0x10) < 1) {
    iVar1 = *(int *)(param_1 + 0x18);
    goto joined_r0x00037426;
  }
  _Var2 = waitpid(*(__pid_t *)(param_1 + 0x10),&iStack_14,1);
  if (_Var2 == 0) {
    kill(*(__pid_t *)(param_1 + 0x10),9);
    do {
      _Var2 = waitpid(*(__pid_t *)(param_1 + 0x10),&iStack_14,0);
      if (-1 < _Var2) goto LAB_0003741c;
      piVar3 = __errno_location();
      iVar1 = *piVar3;
    } while (iVar1 == 4);
LAB_00037430:
    if (iVar1 == 10) {
      FUN_0002f488("Babysitter process not available to be reaped; should not happen\n");
    }
    else {
      uVar4 = FUN_00031f58(iVar1);
      FUN_0002f488("Unexpected error %d in waitpid() for babysitter: %s\n",iVar1,uVar4);
    }
  }
  else if (_Var2 < 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    goto LAB_00037430;
  }
LAB_0003741c:
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
joined_r0x00037426:
  if (iVar1 != 0) {
    FUN_0002e824();
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 4));
  FUN_000305a8(param_1);
  return;
}
