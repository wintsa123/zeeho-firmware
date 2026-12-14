// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAction::menu，返回处理结果。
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
