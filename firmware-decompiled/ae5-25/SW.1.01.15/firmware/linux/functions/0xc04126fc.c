// 功能：CMA 分配器释放：若为 remap 型则先解除映射，再调用 dma_release_from_contiguous
// 名称：cma_allocator_free
// 地址：0xc04126fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cma_allocator_free(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  uVar1 = param_1[3];
  uVar2 = param_1[1];
  if (*(char *)(param_1 + 4) == '\0') {
    dma_release_from_contiguous(uVar3,uVar1,uVar2 >> 0xc);
    return;
  }
  __dma_remap(uVar1,uVar2,_DAT_c0836218 | 0x200);
  dma_release_from_contiguous(uVar3,uVar1,uVar2 >> 0xc);
  return;
}
