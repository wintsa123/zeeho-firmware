// 功能：功能未能确认；时钟框架的获取路径（clk_get），调用 clk_get_sys。
// 名称：clk_get
// 地址：0xc054d034
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_get(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) != 0)) {
    clk_get_sys();
    return;
  }
  clk_get_sys(*(undefined4 *)(param_1 + 8));
  return;
}
