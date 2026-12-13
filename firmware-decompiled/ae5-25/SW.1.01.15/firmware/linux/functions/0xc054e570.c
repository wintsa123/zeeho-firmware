// 功能：功能未能确认；时钟框架的获取路径（clk_get_phase），调用 clk_core_get_phase。
// 名称：clk_get_phase
// 地址：0xc054e570
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_get_phase(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  clk_core_get_phase(*param_1);
  return;
}
