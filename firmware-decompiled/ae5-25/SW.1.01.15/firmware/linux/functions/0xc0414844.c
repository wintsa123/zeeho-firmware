// 功能：功能未能确认；可见对 DataMemoryBarrier、coprocessor_movefromRt 的调用。
// 名称：v7_flush_dcache_all
// 地址：0xc0414844
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_flush_dcache_all(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  DataMemoryBarrier(0x1f);
  uVar2 = coprocessor_movefromRt(0xf,1,1,in_cr0,in_cr0);
  uVar4 = uVar2 >> 0x17 & 0xe;
  if (uVar4 != 0) {
    uVar8 = 0;
    do {
      if (1 < (uVar2 >> (uVar8 + (uVar8 >> 1) & 0xff) & 7)) {
        coprocessor_moveto(0xf,2,0,uVar8,in_cr0,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        uVar3 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
        uVar5 = uVar3 >> 3 & 0x3ff;
        uVar6 = uVar5;
        do {
          uVar7 = uVar3 >> 0xd & 0x7fff;
          do {
            coprocessor_moveto(0xf,0,2,uVar8 | uVar6 << LZCOUNT(uVar5) | uVar7 << (uVar3 & 7) + 4,
                               in_cr7,in_cr14);
            bVar1 = 0 < (int)uVar7;
            uVar7 = uVar7 - 1;
          } while (bVar1);
          bVar1 = 0 < (int)uVar6;
          uVar6 = uVar6 - 1;
        } while (bVar1);
      }
      uVar8 = uVar8 + 2;
      DataSynchronizationBarrier(0xf);
    } while ((int)uVar8 < (int)uVar4);
  }
  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  DataSynchronizationBarrier(0xe);
  InstructionSynchronizationBarrier(0xf);
  return;
}
