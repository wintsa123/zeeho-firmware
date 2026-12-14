// 功能：执行 tty 缓冲清理：按 arg 0/1/2 选择清输入、清输出或双向，调用 ldisc flush_buffer、tty_unthrottle 与驱动 flush_buffer
// 名称：__tty_perform_flush
// 地址：0xc05570d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __tty_perform_flush(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;

  piVar1 = *(int **)(param_1 + 0x30);
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 != 0) {
        return 0xffffffea;
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      if (*(code **)(*piVar1 + 0x18) == (code *)0x0) {
        return 0;
      }
      (**(code **)(*piVar1 + 0x18))();
      tty_unthrottle(param_1);
      return 0;
    }
    if ((piVar1 != (int *)0x0) && (*(code **)(*piVar1 + 0x18) != (code *)0x0)) {
      (**(code **)(*piVar1 + 0x18))();
      tty_unthrottle(param_1);
    }
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x54);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1);
  }
  return 0;
}
