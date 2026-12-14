// 功能：递归关闭时钟：enable_count（+0x3c）大于 1 时减一；等于 1 时清零，检查 flags 0x800 与 prepare 状态并告警，调用 clk_hw_ops->disable（ops+0x14）关断硬件，随后沿 parent 链递减父时钟 enable_count，父计数到 1 时同样调用 disable。
// 名称：clk_core_disable
// 地址：0xc054d67c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_disable(int param_1)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  while( true ) {
    if (iVar1 == 0) {
      warn_slowpath_null("drivers/clk/clk.c",0x252);
      return;
    }
    if (iVar1 != 1) {
      *(int *)(param_1 + 0x3c) = iVar1 + -1;
      return;
    }
    if ((*(uint *)(param_1 + 0x34) & 0x800) != 0) {
      warn_slowpath_null("drivers/clk/clk.c",0x255);
      return;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 8));
    }
    param_1 = *(int *)(param_1 + 0x10);
    if (param_1 == 0) break;
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  return;
}
