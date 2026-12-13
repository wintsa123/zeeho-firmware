// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：swiotlb_dma_mapping_error
// 地址：0xc05431b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool swiotlb_dma_mapping_error(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = _DAT_c08480e8 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 - *(int *)(param_1 + 0xd8);
  }
  return (_DAT_c08480e8 & 0xfff) + uVar1 * 0x1000 == param_2;
}
