// 功能：实现 cellAt：处理相关业务逻辑；调用 QTextTable::cellAt、QTextCursor::position，返回处理结果。
// 名称：cellAt
// 地址：0x41b43d40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::cellAt(QTextCursor const&) const */

QTextCursor * QTextTable::cellAt(QTextCursor *param_1)

{
  QTextCursor *in_r2;

  QTextCursor::position(in_r2);
  cellAt((int)param_1);
  return param_1;
}
