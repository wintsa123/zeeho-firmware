// 功能：实现 fcntl64：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc、FUN_41e02a08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fcntl64
// 地址：0x41dfdab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint fcntl64(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((param_2 - 7U < 0x20) && ((int)((0x80000081U >> (param_2 - 7U & 0xff)) << 0x1f) < 0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar4 + -0x4c0) == 0) {
      uVar2 = FUN_41d88d10();
      if (0xfffff000 < uVar2) {
        iVar1 = -uVar2;
        uVar2 = 0xffffffff;
        *(int *)((undefined *)0x8 + iVar4) = iVar1;
      }
    }
    else {
      uVar3 = FUN_41dc335c();
      uVar2 = FUN_41d88d10(param_1,param_2,param_3,uVar3);
      if (0xfffff000 < uVar2) {
        iVar1 = -uVar2;
        uVar2 = 0xffffffff;
        *(int *)((undefined *)0x8 + iVar4) = iVar1;
      }
      FUN_41dc33cc(extraout_r3);
    }
  }
  else {
    uVar2 = FUN_41e02a08(param_1);
  }
  return uVar2;
}
