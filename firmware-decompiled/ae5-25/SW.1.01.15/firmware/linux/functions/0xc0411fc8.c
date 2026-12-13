// 功能：功能未能确认；可见对 apply_to_page_range、v7wbi_flush_kern_tlb_range 的调用。
// 名称：__dma_remap
// 地址：0xc0411fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __dma_remap(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = (param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  auStack_14[0] = param_3;
  apply_to_page_range(&DAT_c0818cb0,iVar1,param_2,0xc0411dad,auStack_14);
  v7wbi_flush_kern_tlb_range(iVar1,param_2 + iVar1);
  return;
}
