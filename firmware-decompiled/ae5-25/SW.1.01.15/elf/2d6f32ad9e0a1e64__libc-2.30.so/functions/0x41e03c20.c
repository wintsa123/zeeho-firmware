// 功能：功能未能确认；可见对 coprocessor_movefromRt、writev 的调用。
// 名称：pwritev64v2
// 地址：0x41e03c20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint pwritev64v2(int param_1,iovec *param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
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
      goto LAB_41e03c56;
    }
  }
  else {
    uVar3 = FUN_41dc335c();
    uVar2 = FUN_41d88d10(param_1,param_2,param_3,param_5);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
      FUN_41dc33cc(uVar3);
      goto LAB_41e03c56;
    }
    FUN_41dc33cc(uVar3);
  }
  if (-1 < (int)uVar2) {
    return uVar2;
  }
LAB_41e03c56:
  if (*(int *)((undefined *)0x8 + iVar4) == 0x26) {
    if (param_7 == 0) {
      if (param_6 == -1 && param_5 == -1) {
        uVar2 = writev(param_1,param_2,param_3);
        return uVar2;
      }
      uVar2 = pwritev64(param_1,param_2,param_3,CONCAT44(param_6,param_5));
      return uVar2;
    }
    uVar2 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x5f;
  }
  return uVar2;
}
