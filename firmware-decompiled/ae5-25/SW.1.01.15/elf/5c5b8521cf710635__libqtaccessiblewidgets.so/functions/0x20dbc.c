// 功能：功能未能确认；可见对 QAction::menu 的调用。
// 名称：FUN_00020dbc
// 地址：0x20dbc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

bool FUN_00020dbc(void)

{
  int iVar1;

  iVar1 = QAction::menu();
  return iVar1 != 0;
}
