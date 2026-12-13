// 功能：功能未能确认；可见对 free_pages、LZCOUNT 的调用。
// 名称：swiotlb_free_coherent
// 地址：0xc05434b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0543512) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_free_coherent(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_4 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  uVar1 = (param_4 & 0xfff) + uVar1 * 0x1000;
  if ((uVar1 < _DAT_c0848100) || (_DAT_c08480ec <= uVar1)) {
    free_pages(param_3,0x20 - LZCOUNT(param_2 - 1U >> 0xc));
    return;
  }
  swiotlb_tbl_unmap_single(param_1,uVar1,param_2,1);
  return;
}
