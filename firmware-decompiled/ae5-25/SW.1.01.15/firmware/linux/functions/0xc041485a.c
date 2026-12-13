// 功能：功能未能确认；可见对 coprocessor_moveto、InstructionSynchronizationBarrier 的调用。
// 名称：flush_levels
// 地址：0xc041485a
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_levels(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  do {
    if (1 < (param_1 >> (unaff_r10 + (unaff_r10 >> 1) & 0xff) & 7)) {
      coprocessor_moveto(0xf,2,0,unaff_r10,in_cr0,in_cr0);
      InstructionSynchronizationBarrier(0xf);
      uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
      uVar3 = uVar2 >> 3 & 0x3ff;
      uVar4 = uVar3;
      do {
        uVar5 = uVar2 >> 0xd & 0x7fff;
        do {
          coprocessor_moveto(0xf,0,2,unaff_r10 | uVar4 << LZCOUNT(uVar3) | uVar5 << (uVar2 & 7) + 4,
                             in_cr7,in_cr14);
          bVar1 = 0 < (int)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar1);
        bVar1 = 0 < (int)uVar4;
        uVar4 = uVar4 - 1;
      } while (bVar1);
    }
    unaff_r10 = unaff_r10 + 2;
    DataSynchronizationBarrier(0xf);
  } while ((int)unaff_r10 < param_4);
  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  DataSynchronizationBarrier(0xe);
  InstructionSynchronizationBarrier(0xf);
  return;
}
