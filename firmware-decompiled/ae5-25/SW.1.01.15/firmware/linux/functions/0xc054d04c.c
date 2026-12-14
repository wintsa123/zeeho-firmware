// 功能：注册预分配的 clk_lookup 表项：若表项 hw 字段（+0x14）为空则先用 __clk_get_hw(lookup->clk at +0x10) 解析并保存硬件时钟，再调用 __clkdev_add 把该项加入全局 clkdev 链表。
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
