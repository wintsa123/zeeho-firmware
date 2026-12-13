// 功能：功能未能确认；可见对 clk_prepare_lock、clk_core_unprepare 的调用。
// 名称：clk_unprepare
// 地址：0xc054e208
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_unprepare(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)0xfffff000 < param_1)) {
    return;
  }
  uVar1 = *param_1;
  clk_prepare_lock();
  clk_core_unprepare(uVar1);
  clk_prepare_unlock();
  return;
}
