// 功能：功能未能确认；可见调用方 QTreeView::setSelection。
// 名称：FUN_41943030
// 地址：0x41943030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41943030(int *param_1)

{
  int iVar1;

  FUN_41943000();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x1c + *(int *)(iVar1 + 0xc) + -0x1c;
}
