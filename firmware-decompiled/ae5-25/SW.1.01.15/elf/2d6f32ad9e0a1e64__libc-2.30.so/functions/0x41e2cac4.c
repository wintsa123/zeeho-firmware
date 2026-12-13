// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41e2cac4
// 地址：0x41e2cac4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2cac4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e6467c == 0) {
    uVar1 = FUN_41d88d10();
    FUN_41d88d10(uVar1,9);
    param_1 = extraout_r3;
  }
  (*(code *)(DAT_41e6466c ^ __pointer_chk_guard))(param_1);
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0x26;
  return 0;
}
