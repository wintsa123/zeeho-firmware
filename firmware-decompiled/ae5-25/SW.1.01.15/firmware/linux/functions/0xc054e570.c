// 功能：clk 相位获取接口：句柄为空直接返回，否则解引用 core 并调用 clk_core_get_phase 查询当前相位（单位为度）。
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
