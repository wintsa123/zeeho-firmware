// 功能：QSqlField：设置 AutoValue。
// 名称：setAutoValue
// 地址：0x2110c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setAutoValue(bool) */

void __thiscall QSqlField::setAutoValue(QSqlField *this,bool param_1)

{
  detach(this);
  *(byte *)(*(int *)(this + 0x10) + 0x34) =
       *(byte *)(*(int *)(this + 0x10) + 0x34) & 0xfd | param_1 << 1;
  return;
}
