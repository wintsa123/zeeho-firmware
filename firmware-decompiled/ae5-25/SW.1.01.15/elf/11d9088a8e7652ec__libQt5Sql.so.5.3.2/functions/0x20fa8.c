// 功能：QSqlField：判断是否为 Valid。
// 名称：isValid
// 地址：0x20fa8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::isValid() const */

bool __thiscall QSqlField::isValid(QSqlField *this)

{
  return *(int *)(*(int *)(this + 0x10) + 0xc) != 0;
}
