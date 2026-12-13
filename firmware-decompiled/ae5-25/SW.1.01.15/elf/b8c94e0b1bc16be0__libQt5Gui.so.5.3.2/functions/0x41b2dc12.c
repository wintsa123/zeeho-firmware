// 功能：功能未能确认；可见调用方 QTextBlock::charFormatIndex。
// 名称：FUN_41b2dc12
// 地址：0x41b2dc12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b2dc12(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b275b4(param_1 + 0x9c,param_2,0);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
  }
  else {
    iVar1 = FUN_41b1da8e(param_1 + 0x98,iVar1 + -1,0);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x98) + iVar1 * 0x20 + 0x1c);
  }
  return uVar2;
}
