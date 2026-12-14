// 功能：实现 getdents64：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：getdents64
// 地址：0x41de1a34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint getdents64(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < 0) {
    param_3 = 0x7fffffff;
  }
  uVar1 = FUN_41d88d10(param_1,param_2,param_3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
