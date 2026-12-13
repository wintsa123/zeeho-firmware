// 功能：功能未能确认；可见对 remap_pfn_range 的调用。
// 名称：gpio_mmap
// 地址：0xc05489ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_mmap(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = param_2[9];
  param_2[9] = uVar1 & 0xffffffc3;
  remap_pfn_range(param_2,*param_2,0x9c000,0x1000,uVar1 & 0xffffffc3);
  return;
}
