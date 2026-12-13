// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：getrandom
// 地址：0x41d99c68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint getrandom(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar4 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(param_1,param_2,param_3,uVar3,param_4);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar4) = iVar1;
  }
  FUN_41dc33cc(extraout_r3);
  return uVar2;
}
