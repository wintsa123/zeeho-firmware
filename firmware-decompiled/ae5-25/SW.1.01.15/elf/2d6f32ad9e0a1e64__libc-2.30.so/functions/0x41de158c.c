// 功能：功能未能确认；可见对 coprocessor_movefromRt、__fxstat64 的调用。
// 名称：FUN_41de158c
// 地址：0x41de158c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de158c(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_78;

  if (*param_2 == '\0') {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 2;
    return 0;
  }
  iVar3 = FUN_41e02b90(param_1,param_2,0xa4800);
  if (iVar3 < 0) {
    return 0;
  }
  iVar1 = __fxstat64(3,iVar3,&sStack_78);
  if (-1 < iVar1) {
    if ((sStack_78.st_mode & 0xf000) == 0x4000) {
      uVar2 = FUN_41de14a0(iVar3,1,0,&sStack_78);
      return uVar2;
    }
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x14;
  }
  __close_nocancel(iVar3);
  return 0;
}
