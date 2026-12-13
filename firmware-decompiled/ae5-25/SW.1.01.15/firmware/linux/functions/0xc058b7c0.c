// 功能：功能未能确认；可见对 clk_disable、clk_unprepare 的调用。
// 名称：__pm_clk_remove
// 地址：0xc058b7c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_clk_remove(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < 3) {
    if (uVar1 == 2) {
      clk_disable(*(undefined4 *)(param_1 + 0xc));
      uVar1 = *(uint *)(param_1 + 0x10);
    }
    if (uVar1 != 0) {
      clk_unprepare(*(undefined4 *)(param_1 + 0xc));
      clk_put(*(undefined4 *)(param_1 + 0xc));
    }
  }
  kfree(*(undefined4 *)(param_1 + 8));
  kfree(param_1);
  return;
}
