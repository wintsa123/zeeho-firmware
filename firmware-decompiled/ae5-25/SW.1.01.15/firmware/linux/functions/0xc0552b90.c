// 功能：功能未能确认；可见对 proc_clear_tty 的调用。
// 名称：session_clear_tty
// 地址：0xc0552b90
// 组件：Linux
// 反编译器：Ghidra 12.2

void session_clear_tty(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    return;
  }
  for (piVar1 = *(int **)(param_1 + 0x10); (piVar1 != (int *)0x0 && (piVar1 + -0x8d != (int *)0x0));
      piVar1 = (int *)*piVar1) {
    proc_clear_tty(piVar1 + -0x8d);
  }
  return;
}
