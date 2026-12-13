// 功能：功能未能确认；可见对 coprocessor_moveto、DataSynchronizationBarrier 的调用。
// 名称：loop2
// 地址：0xc0414894
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop2(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint unaff_r5;
  uint unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr14;

  do {
    do {
      coprocessor_moveto(0xf,0,2,unaff_r10 | unaff_r4 << (unaff_r5 & 0xff) |
                                 unaff_r9 << (param_3 & 0xff),in_cr7,in_cr14);
      bVar1 = 0 < (int)unaff_r9;
      unaff_r9 = unaff_r9 - 1;
    } while (bVar1);
    uVar3 = unaff_r4 - 1;
    if ((int)unaff_r4 < 1) {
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
      uVar3 = uVar2 >> 3 & 0x3ff;
      unaff_r5 = LZCOUNT(uVar3);
      unaff_r7 = uVar2 >> 0xd & 0x7fff;
    }
    unaff_r4 = uVar3;
    unaff_r9 = unaff_r7;
  } while( true );
}
