// 功能：功能未能确认；DMA的分配路径（__dma_alloc_buffer.constprop.0），调用 __alloc_pages_nodemask、split_page、__free_pages。
// 名称：__dma_alloc_buffer.constprop.0
// 地址：0xc04127c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dma_alloc_buffer_constprop_0
              (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0x20 - LZCOUNT(param_1 - 1 >> 0xc);
  iVar1 = __alloc_pages_nodemask(param_2,uVar3,&DAT_c0834478,0,param_4);
  if (iVar1 != 0) {
    split_page(iVar1,uVar3);
    for (uVar2 = iVar1 + (param_1 >> 0xc) * 0x20; uVar2 < (uint)((0x20 << (uVar3 & 0xff)) + iVar1);
        uVar2 = uVar2 + 0x20) {
      __free_pages(uVar2,0);
    }
    __dma_clear_buffer(iVar1,param_1,param_3);
  }
  return iVar1;
}
