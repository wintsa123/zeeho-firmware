// 功能：功能未能确认；DMA的分配路径（dma_alloc_from_coherent），调用 bitmap_find_free_region、__memzero。
// 名称：dma_alloc_from_coherent
// 地址：0xc058c1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dma_alloc_from_coherent(int param_1,size_t param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  if ((param_1 != 0) && (piVar2 = *(int **)(param_1 + 0xe8), uVar3 = 0, piVar2 != (int *)0x0)) {
    *param_4 = 0;
    disableIRQinterrupts();
    if ((piVar2[3] * 0x1000 < (int)param_2) ||
       (iVar1 = bitmap_find_free_region(piVar2[5],piVar2[3],0x20 - LZCOUNT(param_2 - 1 >> 0xc)),
       iVar1 < 0)) {
      return piVar2[4] & 8;
    }
    *param_3 = piVar2[1] + iVar1 * 0x1000;
    *param_4 = iVar1 * 0x1000 + *piVar2;
    uVar3 = piVar2[4] & 1;
    if (uVar3 == 0) {
      mmioset((void *)*param_4,0,param_2);
      return 1;
    }
    if (param_2 != 0) {
      __memzero(*param_4,param_2);
      return uVar3;
    }
  }
  return uVar3;
}
