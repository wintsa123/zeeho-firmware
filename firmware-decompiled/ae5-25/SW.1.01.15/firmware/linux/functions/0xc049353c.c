// 功能：功能未能确认；可见对 do_writev、do_pwritev 的调用。
// 名称：sys_pwritev2
// 地址：0xc049353c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_pwritev2(void)

{
  int in_r3;
  int in_stack_00000000;

  if (in_stack_00000000 == -1 && in_r3 == -1) {
    do_writev();
    return;
  }
  do_pwritev();
  return;
}
