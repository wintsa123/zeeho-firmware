// 功能：QSqlField：设置 Length。
// 名称：setLength
// 地址：0x2107c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setLength(int) */

void __thiscall QSqlField::setLength(QSqlField *this,int param_1)

{
  detach(this);
  *(int *)(*(int *)(this + 0x10) + 0x14) = param_1;
  return;
}
