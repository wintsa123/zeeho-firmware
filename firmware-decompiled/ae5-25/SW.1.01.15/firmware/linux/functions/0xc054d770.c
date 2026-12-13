// 功能：功能未能确认；时钟框架的禁用路径（clk_disable），调用 clk_core_disable_lock。
// 名称：clk_disable
// 地址：0xc054d770
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_disable(undefined4 *param_1)

{
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < param_1)) {
    return;
  }
  clk_core_disable_lock(*param_1);
  return;
}
