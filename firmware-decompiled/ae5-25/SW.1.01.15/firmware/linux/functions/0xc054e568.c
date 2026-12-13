// 功能：功能未能确认；可见对 clk_core_get_accuracy 的调用。
// 名称：clk_get_accuracy
// 地址：0xc054e568
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_get_accuracy(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  clk_core_get_accuracy(*param_1);
  return;
}
