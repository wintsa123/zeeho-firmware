// 功能：设置 GIC 中断触发类型：hwirq<0x10（SGI）直接返回 -EINVAL；hwirq>0x1f（SPI）且类型不是 4 或 1 返回 -EINVAL；否则调用 gic_configure_irq 写 GICD_ICFGR 并返回结果。
// 名称：gic_set_type
// 地址：0xc0545428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_set_type(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 < 0x10) || (0x1f < uVar1 && (param_2 != 4 && param_2 != 1))) {
    return 0xffffffea;
  }
  uVar2 = gic_configure_irq(uVar1,param_2,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x88));
  return uVar2;
}
