// 功能：功能未能确认；可见对 __wake_up_sync_key、sock_wake_async 的调用。
// 名称：sock_def_write_space
// 地址：0xc0618cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_def_write_space(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 < *(int *)(param_1 + 200) * 2) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)*piVar1) {
      iVar2 = *(int *)(param_1 + 0xd0);
    }
    else {
      __wake_up_sync_key(piVar1,1,1,0x304);
      iVar2 = *(int *)(param_1 + 0xd0);
    }
  }
  if ((*(int *)(param_1 + 200) < iVar2 >> 1) && (*(int *)(param_1 + 0x50) << 0xe < 0)) {
    sock_wake_async(*(undefined4 *)(param_1 + 0xb4),2,0x20002);
    return;
  }
  return;
}
