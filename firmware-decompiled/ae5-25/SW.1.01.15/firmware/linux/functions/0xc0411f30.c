// 功能：功能未能确认；可见对 dma_common_free_remap、__free_pages 的调用。
// 名称：remap_allocator_free
// 地址：0xc0411f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void remap_allocator_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x10) != '\0') {
    dma_common_free_remap
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),0x20000008,
               *(char *)(param_1 + 0x10),param_4);
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar1 + (*(uint *)(param_1 + 4) >> 0xc) * 0x20;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 0x20) {
    __free_pages(uVar1,0);
  }
  return;
}
