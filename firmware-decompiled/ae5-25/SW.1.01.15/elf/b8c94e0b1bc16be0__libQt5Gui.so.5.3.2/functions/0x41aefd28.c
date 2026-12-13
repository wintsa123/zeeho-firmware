// 功能：QColorDialogOptions：设置 CustomColor。
// 名称：setCustomColor
// 地址：0x41aefd28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColorDialogOptions::setCustomColor(int, unsigned int) */

void QColorDialogOptions::setCustomColor(int param_1,uint param_2)

{
  int iVar1;

  if ((uint)param_1 < 0x10) {
    iVar1 = FUN_41aefca0();
    *(undefined1 *)(iVar1 + 0x100) = 1;
    iVar1 = FUN_41aefca0();
    *(uint *)(iVar1 + param_1 * 4) = param_2;
  }
  return;
}
