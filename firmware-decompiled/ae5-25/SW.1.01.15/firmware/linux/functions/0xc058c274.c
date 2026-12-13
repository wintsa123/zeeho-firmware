// 功能：功能未能确认；DMA的释放路径（dma_release_from_coherent），调用 bitmap_release_region。
// 名称：dma_release_from_coherent
// 地址：0xc058c274
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dma_release_from_coherent(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;

  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0xe8), puVar1 == (uint *)0x0)) {
    return 0;
  }
  uVar2 = *puVar1;
  if (param_3 < uVar2) {
    return 0;
  }
  if (param_3 < uVar2 + puVar1[3] * 0x1000) {
    disableIRQinterrupts();
    bitmap_release_region(puVar1[5],(int)(param_3 - uVar2) >> 0xc,param_2);
    return 1;
  }
  return 0;
}
