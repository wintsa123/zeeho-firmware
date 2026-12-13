// 功能：功能未能确认；可见对 __wake_up_sync_key、sock_wake_async 的调用。
// 名称：sock_def_readable
// 地址：0xc0618d50
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_def_readable(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xb4);
  if ((piVar1 != (int *)0x0) && (piVar1 != (int *)*piVar1)) {
    __wake_up_sync_key(piVar1,1,1,0xc3);
  }
  if (*(int *)(param_1 + 0x50) << 0xe < 0) {
    sock_wake_async(*(undefined4 *)(param_1 + 0xb4),1,0x20001);
    return;
  }
  return;
}
