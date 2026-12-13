// 功能：功能未能确认；可见对 sd_pr_command 的调用。
// 名称：sd_pr_preempt
// 地址：0xc05a0620
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_pr_preempt(undefined4 param_1)

{
  undefined4 uVar1;
  char in_stack_0000000c;

  if (in_stack_0000000c == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  sd_pr_command(param_1,uVar1);
  return;
}
