// 功能：构造 QSqlField 对象。
// 名称：QSqlField
// 地址：0x20fd2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::QSqlField(QSqlField const&) */

QSqlField * __thiscall QSqlField::QSqlField(QSqlField *this,QSqlField *param_1)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_0001f3c2();
  QVariant::operator=((QVariant *)this,(QVariant *)param_1);
  return this;
}
