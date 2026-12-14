// 功能：清理 DMA 缓冲区间 D-cache：按 cache line 对齐并循环执行 DCCMVAC
// 名称：v7_dma_clean_range
// 地址：0xc04149dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_dma_clean_range(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr10;

  uVar2 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  iVar1 = 4 << (uVar2 >> 0x10 & 0xf);
  param_1 = param_1 & ~(iVar1 - 1U);
  do {
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
    param_1 = param_1 + iVar1;
  } while (param_1 < param_2);
  DataSynchronizationBarrier(0xe);
  return;
}
