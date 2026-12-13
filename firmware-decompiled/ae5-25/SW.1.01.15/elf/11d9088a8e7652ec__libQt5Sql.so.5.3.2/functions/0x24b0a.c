// 功能：QSqlIndex：执行赋值操作。
// 名称：operator=
// 地址：0x24b0a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::TEMPNAMEPLACEHOLDERVALUE(QSqlIndex const&) */

QSqlIndex * __thiscall QSqlIndex::operator=(QSqlIndex *this,QSqlIndex *param_1)

{
  QSqlIndex *pQVar1;
  QSqlIndex *local_14;

  pQVar1 = this;
  local_14 = param_1;
  QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
  QString::operator=((QString *)(this + 8),(QString *)(param_1 + 8));
  if (*(int *)(this + 0xc) != *(int *)(param_1 + 0xc)) {
    FUN_00024c12(&local_14,param_1 + 0xc,*(int *)(this + 0xc),*(int *)(param_1 + 0xc),pQVar1);
    pQVar1 = *(QSqlIndex **)(this + 0xc);
    *(QSqlIndex **)(this + 0xc) = local_14;
    local_14 = pQVar1;
    FUN_00024bfc(&local_14);
  }
  QSqlRecord::operator=((QSqlRecord *)this,(QSqlRecord *)param_1);
  return this;
}
