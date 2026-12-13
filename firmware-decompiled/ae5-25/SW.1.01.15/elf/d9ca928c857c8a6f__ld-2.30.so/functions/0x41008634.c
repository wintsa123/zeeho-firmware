// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41008634
// 地址：0x41008634
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41008634(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_4101324c(*(int *)(param_1 + 0x244) + iVar2,*(undefined4 *)(param_1 + 0x230),
                       *(undefined4 *)(param_1 + 0x234));
  FUN_410131d0(uVar1,0,*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234));
  return;
}
