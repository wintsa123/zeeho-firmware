// 功能：功能未能确认；时钟框架的获取路径（clk_get_parent），调用 clk_prepare_lock、clk_prepare_unlock。
// 名称：clk_get_parent
// 地址：0xc054df24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_get_parent(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    clk_prepare_lock();
    uVar1 = 0;
    if (*(int *)(*param_1 + 0x10) != 0) {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x10) + 8) + 4);
    }
    clk_prepare_unlock();
  }
  return uVar1;
}
