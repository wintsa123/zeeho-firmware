// 功能：功能未能确认；函数体调用了 FUN_0006ce50、FUN_0006cfe0。
// 名称：FUN_0006c198
// 地址：0x6c198
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c198(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;

  FUN_0006ce50(*(undefined4 *)(param_1 + 0x30));
  iVar1 = FUN_0006cfe0(0x9999999a,*(undefined4 *)(param_1 + 0x30),7);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_0006ce08(*(undefined4 *)(param_1 + 0x30));
  *(ulonglong *)(param_1 + 0x28) = CONCAT44(extraout_s1,uVar2);
  return 0;
}
