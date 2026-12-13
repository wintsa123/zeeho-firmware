// 功能：功能未能确认；可见调用方 QTableView::setSelection。
// 名称：FUN_4193bca2
// 地址：0x4193bca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4193bca2(int *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1 + 8);
  if (iVar1 == 0) {
    FUN_419363ac(*param_1);
  }
  return param_1;
}
