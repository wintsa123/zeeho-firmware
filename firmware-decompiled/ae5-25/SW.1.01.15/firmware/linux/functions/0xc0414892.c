// 功能：功能未能确认；可见对 coprocessor_moveto、DataSynchronizationBarrier 的调用。
// 名称：loop1
// 地址：0xc0414892
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop1(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  uint unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  do {
    do {
      uVar2 = unaff_r7;
      do {
        coprocessor_moveto(0xf,0,2,unaff_r10 | unaff_r4 << (unaff_r5 & 0xff) |
                                   uVar2 << (param_3 & 0xff),in_cr7,in_cr14);
        bVar1 = 0 < (int)uVar2;
        uVar2 = uVar2 - 1;
      } while (bVar1);
      bVar1 = 0 < (int)unaff_r4;
      unaff_r4 = unaff_r4 - 1;
    } while (bVar1);
    do {
      unaff_r10 = unaff_r10 + 2;
      DataSynchronizationBarrier(0xf);
      if (param_4 <= (int)unaff_r10) {
        coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
        DataSynchronizationBarrier(0xe);
        InstructionSynchronizationBarrier(0xf);
        return;
      }
    } while ((param_1 >> (unaff_r10 + (unaff_r10 >> 1) & 0xff) & 7) < 2);
    coprocessor_moveto(0xf,2,0,unaff_r10,in_cr0,in_cr0);
    InstructionSynchronizationBarrier(0xf);
    uVar2 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
    param_3 = (uVar2 & 7) + 4;
    unaff_r4 = uVar2 >> 3 & 0x3ff;
    unaff_r5 = LZCOUNT(unaff_r4);
    unaff_r7 = uVar2 >> 0xd & 0x7fff;
  } while( true );
}
