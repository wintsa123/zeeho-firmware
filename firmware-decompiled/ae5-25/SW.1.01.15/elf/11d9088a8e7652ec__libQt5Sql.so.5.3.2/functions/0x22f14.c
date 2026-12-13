// 功能：构造 QSqlError 对象。
// 名称：QSqlError
// 地址：0x22f14
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::QSqlError(QSqlError const&) */

QSqlError * __thiscall QSqlError::QSqlError(QSqlError *this,QSqlError *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  puVar1 = operator_new(0x10);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *puVar1 = &QArrayData::shared_null;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[3] = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = puVar1;
  FUN_00023168(puVar1,uVar2);
  return this;
}
