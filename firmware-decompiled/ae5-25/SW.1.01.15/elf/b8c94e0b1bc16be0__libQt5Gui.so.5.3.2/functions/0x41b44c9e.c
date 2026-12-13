// 功能：QTextTable：追加 Columns。
// 名称：appendColumns
// 地址：0x41b44c9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::appendColumns(int) */

void QTextTable::appendColumns(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = columns((QTextTable *)param_1);
  insertColumns((QTextTable *)param_1,iVar1,in_r1);
  return;
}
