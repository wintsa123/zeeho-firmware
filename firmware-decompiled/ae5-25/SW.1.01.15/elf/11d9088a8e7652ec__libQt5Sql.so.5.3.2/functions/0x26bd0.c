// 功能：QSqlTableModel：设置 Filter。
// 名称：setFilter
// 地址：0x26bd0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setFilter(QString const&) */

void __thiscall QSqlTableModel::setFilter(QSqlTableModel *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QString::operator=((QString *)(iVar1 + 0x1a8),param_1);
  iVar1 = QSqlQuery::isActive((QSqlQuery *)(iVar1 + 0x58));
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00026bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd8))(this);
  return;
}
