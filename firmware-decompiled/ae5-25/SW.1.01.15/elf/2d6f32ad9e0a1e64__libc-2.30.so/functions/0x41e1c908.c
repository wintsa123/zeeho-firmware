// 功能：调用 free 释放堆内存。
// 名称：FUN_41e1c908
// 地址：0x41e1c908
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c908(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  *(undefined4 *)((undefined *)0x48 + iVar2) = *(undefined4 *)((int)param_1 + 0x10);
  FUN_41e1cecc(uVar1);
  free(param_1);
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
