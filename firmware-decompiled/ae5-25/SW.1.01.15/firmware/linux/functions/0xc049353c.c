// 功能：系统调用 393，处理写入标志、向量和偏移，区分当前位置及显式偏移。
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
