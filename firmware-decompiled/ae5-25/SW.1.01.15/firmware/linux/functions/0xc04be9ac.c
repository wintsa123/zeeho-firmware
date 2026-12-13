// 功能：功能未能确认；可见对 put_pid、locks_wake_up_blocks 的调用。
// 名称：locks_unlink_lock_ctx
// 地址：0xc04be9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_unlink_lock_ctx(int param_1)

{
  int iVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x10) != 0) && (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0))
  {
    iVar1 = *(int *)(param_1 + 0xc);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 4);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  if (*(int *)(param_1 + 0x30) != 0) {
    put_pid();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  locks_wake_up_blocks(param_1);
  return;
}
