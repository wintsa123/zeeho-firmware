// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41e1caf4
// 地址：0x41e1caf4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1caf4(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)((undefined *)0x48 + iVar1);
  *(undefined4 *)((undefined *)0x48 + iVar1) = 0;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    FUN_41e1c908(iVar2);
    iVar2 = iVar1;
  }
  return;
}
