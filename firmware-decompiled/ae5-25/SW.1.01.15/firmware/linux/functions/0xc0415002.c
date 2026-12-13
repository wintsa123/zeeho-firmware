// 功能：功能未能确认；可见对 coprocessor_moveto、DataSynchronizationBarrier 的调用。
// 名称：__errata_finish
// 地址：0xc0415002
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __errata_finish(void)

{
  uint uVar1;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;

  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr7);
  coprocessor_moveto(0xf,0,2,0,in_cr2,in_cr0);
  coprocessor_moveto(0xf,0,1,unaff_r8 | 0x59,in_cr2,in_cr0);
  coprocessor_moveto(0xf,0,0,0xff0a81a8,in_cr10,in_cr2);
  coprocessor_moveto(0xf,0,1,0x40e040e0,in_cr10,in_cr2);
  DataSynchronizationBarrier(0xf);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr1);
  if ((uVar1 & 0xf000) == 0x1000) {
    coprocessor_moveto(0xe,6,0,0,in_cr1,in_cr0);
    uVar1 = coprocessor_movefromRt(0xe,6,0,in_cr0,in_cr0);
    coprocessor_moveto(0xe,6,0,uVar1 | 1,in_cr0,in_cr0);
  }
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  return uVar1 & ~_v7_crval | v7_crval | 0x40000000;
}
