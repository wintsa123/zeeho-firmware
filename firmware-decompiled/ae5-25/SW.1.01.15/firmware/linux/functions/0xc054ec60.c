// 功能：功能未能确认；时钟框架的创建路径（__clk_create_clk），调用 __clk_create_clk_part_0。
// 名称：__clk_create_clk
// 地址：0xc054ec60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __clk_create_clk(uint param_1)

{
  uint uVar1;

  if ((param_1 == 0) || (0xfffff000 < param_1)) {
    return param_1;
  }
  uVar1 = __clk_create_clk_part_0();
  return uVar1;
}
