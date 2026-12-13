// 功能：将调用转交给 clk_hw_register_mux_table，不传入参数。
// 名称：clk_hw_register_mux
// 地址：0xc05502dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_register_mux(void)

{
  clk_hw_register_mux_table();
  return;
}
