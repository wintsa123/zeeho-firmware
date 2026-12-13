// 功能：功能未能确认；可见对 __arm_dma_mmap_constprop_0 的调用。
// 名称：arm_dma_mmap
// 地址：0xc04126d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_dma_mmap(undefined4 param_1,int param_2)

{
  uint uVar1;
  int in_stack_00000004;

  if (in_stack_00000004 << 0x1d < 0) {
    uVar1 = *(uint *)(param_2 + 0x24) & 0xffffffc3 | 4;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x24) & 0xfffffdc3 | 0x204;
  }
  *(uint *)(param_2 + 0x24) = uVar1;
  __arm_dma_mmap_constprop_0();
  return;
}
