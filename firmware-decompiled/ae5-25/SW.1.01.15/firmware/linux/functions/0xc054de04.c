// 功能：功能未能确认；时钟框架的启用路径（clk_enable），调用 clk_core_enable_lock。
// 名称：clk_enable
// 地址：0xc054de04
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_enable(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  clk_core_enable_lock(*param_1);
  return;
}
