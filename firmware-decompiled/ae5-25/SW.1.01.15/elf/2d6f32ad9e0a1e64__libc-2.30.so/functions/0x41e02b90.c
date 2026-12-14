// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：FUN_41e02b90
// 地址：0x41e02b90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e02b90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((param_3 & 0x40) == 0) && ((~param_3 & 0x404000) != 0)) {
    uVar1 = FUN_41d88d10();
  }
  else {
    uVar1 = FUN_41d88d10();
  }
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
