// 功能：实现 pause：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pause
// 地址：0x41de4bd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar3 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar3) = iVar1;
    }
    return uVar2;
  }
  FUN_41dc335c();
  uVar2 = FUN_41d88d10();
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar1;
  }
  FUN_41dc33cc(extraout_r3);
  return uVar2;
}
