// 功能：功能未能确认；时钟框架的注册路径（clk_register_gate），调用 clk_hw_register_gate。
// 名称：clk_register_gate
// 地址：0xc054ff38
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_gate(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_gate();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
