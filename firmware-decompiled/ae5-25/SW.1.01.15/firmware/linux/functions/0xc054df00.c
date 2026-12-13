// 功能：功能未能确认；时钟框架的获取路径（clk_core_get_accuracy），调用 clk_prepare_lock、__clk_recalc_accuracies、clk_prepare_unlock。
// 名称：clk_core_get_accuracy
// 地址：0xc054df00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_get_accuracy(int param_1)

{
  undefined4 uVar1;

  clk_prepare_lock();
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x34) << 0x17 < 0) {
      __clk_recalc_accuracies(param_1);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
  }
  clk_prepare_unlock();
  return uVar1;
}
