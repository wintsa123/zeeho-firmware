// 功能：功能未能确认；可见对 __wake_up、sock_wake_async 的调用。
// 名称：sock_def_error_report
// 地址：0xc0618ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_def_error_report(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xb4);
  if ((piVar1 != (int *)0x0) && (piVar1 != (int *)*piVar1)) {
    __wake_up(piVar1,1,1,8);
  }
  if (*(int *)(param_1 + 0x50) << 0xe < 0) {
    sock_wake_async(*(undefined4 *)(param_1 + 0xb4),0,0x20004);
    return;
  }
  return;
}
