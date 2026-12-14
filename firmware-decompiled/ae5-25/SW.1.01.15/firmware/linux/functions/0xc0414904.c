// 功能：维护用户地址范围 cache 一致性：按 cache line 大小清理 D-cache、失效 D-cache 并失效 I-cache
// 名称：v7_coherent_user_range
// 地址：0xc0414904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 v7_coherent_user_range(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr11;

  uVar2 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  iVar1 = 4 << (uVar2 >> 0x10 & 0xf);
  uVar2 = param_1 & ~(iVar1 - 1U);
  do {
    coprocessor_moveto(0xf,0,1,uVar2,in_cr7,in_cr11);
    uVar2 = uVar2 + iVar1;
  } while (uVar2 < param_2);
  DataSynchronizationBarrier(10);
  uVar2 = coprocessor_movefromRt(0xf,0,1,in_cr0,in_cr0);
  iVar1 = 4 << (uVar2 & 0xf);
  param_1 = param_1 & ~(iVar1 - 1U);
  do {
    coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr5);
    param_1 = param_1 + iVar1;
  } while (param_1 < param_2);
  coprocessor_moveto(0xf,0,6,0,in_cr7,in_cr5);
  DataSynchronizationBarrier(10);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}
