// 功能：功能未能确认；可见对 __dma_alloc_buffer_constprop_0、dma_common_contiguous_remap 的调用。
// 名称：__alloc_remap_buffer
// 地址：0xc0412828
// 组件：Linux
// 反编译器：Ghidra 12.2

int __alloc_remap_buffer
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
              undefined4 param_6,char param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = __dma_alloc_buffer_constprop_0(param_2,param_3,0);
  if (uVar1 == 0) {
    return 0;
  }
  if (param_7 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = dma_common_contiguous_remap(uVar1,param_2,0x20000008,param_4,param_6);
    if (iVar2 == 0) {
      uVar3 = uVar1 + (param_2 >> 0xc) * 0x20;
      for (; uVar1 < uVar3; uVar1 = uVar1 + 0x20) {
        __free_pages(uVar1,0);
      }
      return 0;
    }
  }
  *param_5 = uVar1;
  return iVar2;
}
