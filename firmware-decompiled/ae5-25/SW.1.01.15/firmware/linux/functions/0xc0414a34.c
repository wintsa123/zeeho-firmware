// 功能：功能未能确认；可见对 v7_dma_clean_range、coprocessor_movefromRt 的调用。
// 名称：v7_dma_map_area
// 地址：0xc0414a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_dma_map_area(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr14;

  if (param_3 != 2) {
    v7_dma_clean_range();
    return;
  }
  uVar3 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  iVar2 = 4 << (uVar3 >> 0x10 & 0xf);
  uVar4 = iVar2 - 1;
  uVar3 = param_1 & ~uVar4;
  if ((param_1 & uVar4) != 0) {
    coprocessor_moveto(0xf,0,1,uVar3,in_cr7,in_cr14);
    uVar3 = uVar3 + iVar2;
  }
  uVar1 = param_2 + param_1 & ~uVar4;
  if ((param_2 + param_1 & uVar4) != 0) {
    coprocessor_moveto(0xf,0,1,uVar1,in_cr7,in_cr14);
  }
  bVar5 = uVar1 <= uVar3;
  do {
    if (!bVar5) {
      coprocessor_moveto(0xf,0,1,uVar3,in_cr7,in_cr6);
      uVar3 = uVar3 + iVar2;
      bVar5 = uVar1 <= uVar3;
    }
  } while (!bVar5);
  DataSynchronizationBarrier(0xe);
  return;
}
