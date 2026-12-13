// 功能：QSqlField：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x210f6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setReadOnly(bool) */

void __thiscall QSqlField::setReadOnly(QSqlField *this,bool param_1)

{
  detach(this);
  *(byte *)(*(int *)(this + 0x10) + 8) = *(byte *)(*(int *)(this + 0x10) + 8) & 0xfe | param_1;
  return;
}
