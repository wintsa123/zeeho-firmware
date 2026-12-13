// 功能：QSqlIndex：设置 CursorName。
// 名称：setCursorName
// 地址：0x24ab8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::setCursorName(QString const&) */

void __thiscall QSqlIndex::setCursorName(QSqlIndex *this,QString *param_1)

{
  QString::operator=((QString *)(this + 4),param_1);
  return;
}
