// 功能：作为 clk_ops.determine_rate 的通用实现：hw 为空时把目标速率置 0，否则委托 clk_core_round_rate_nolock 计算可接受速率
// 名称：__clk_determine_rate
// 地址：0xc054e864
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_determine_rate(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0;
    return;
  }
  clk_core_round_rate_nolock(*param_1);
  return;
}
