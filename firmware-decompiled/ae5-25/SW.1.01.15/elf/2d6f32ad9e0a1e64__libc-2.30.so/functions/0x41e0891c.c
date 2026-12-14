// 功能：实现 mlock2：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：mlock2
// 地址：0x41e0891c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint mlock2(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 == 0) {
    uVar1 = FUN_41d88d10();
    if (0xfffff000 < uVar1) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar2) = iVar3;
    }
  }
  else {
    uVar1 = FUN_41d88d10();
    if (uVar1 < 0xfffff001) {
      if (uVar1 == 0) {
        return 0;
      }
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *(int *)((undefined *)0x8 + iVar2);
    }
    else {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar2) = iVar3;
    }
    if (iVar3 == 0x26) {
      uVar1 = 0xffffffff;
      *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    }
  }
  return uVar1;
}
