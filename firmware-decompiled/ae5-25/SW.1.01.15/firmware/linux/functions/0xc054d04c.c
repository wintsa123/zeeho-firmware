// 功能：功能未能确认；可见对 __clk_get_hw、__clkdev_add 的调用。
// 名称：clkdev_add
// 地址：0xc054d04c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_add(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = __clk_get_hw(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    __clkdev_add(param_1);
    return;
  }
  __clkdev_add(param_1);
  return;
}
