// 功能：功能未能确认；可见调用方 QFontDatabase::findFont。
// 名称：FUN_41b0b90e
// 地址：0x41b0b90e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0b90e(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b0c52e(param_1 + 0xc);
  FUN_41b0c4ce(param_1 + 0xc);
  if (iVar1 == *(int *)(param_1 + 0xc) + 8) {
    uVar2 = 0;
  }
  else {
    FUN_41b09c76(param_1,iVar1 + 0x38);
    uVar2 = *(undefined4 *)(iVar1 + 0x38);
  }
  return uVar2;
}
