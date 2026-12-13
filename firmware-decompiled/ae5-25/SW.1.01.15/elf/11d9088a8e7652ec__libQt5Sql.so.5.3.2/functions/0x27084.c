// 功能：QSqlTableModel：设置 Table。
// 名称：setTable
// 地址：0x27084
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::setTable(QString const&) */

void __thiscall QSqlTableModel::setTable(QSqlTableModel *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QSqlRecord *this_00;
  undefined4 *local_54;
  undefined1 auStack_50 [4];
  undefined4 *local_4c;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  QString *pQStack_3c;
  undefined4 local_38 [7];

  iVar4 = *(int *)(this + 4);
  this_00 = (QSqlRecord *)(iVar4 + 0x7c);
  (**(code **)(*(int *)this + 0xb8))();
  QString::operator=((QString *)(iVar4 + 0x1a4),param_1);
  FUN_0002644a(iVar4);
  iVar1 = QSqlRecord::count(this_00);
  if (iVar1 == 0) {
    FUN_00022d2e(auStack_48,"Unable to find table ");
    local_40 = auStack_48;
    pQStack_3c = (QString *)(iVar4 + 0x1a4);
    FUN_000287d8(auStack_50,&local_40);
    local_54 = &QArrayData::shared_null;
    local_4c = &QArrayData::shared_null;
    QSqlError::QSqlError((QSqlError *)local_38,auStack_50,&local_54,2,&local_4c);
    QSqlError::operator=((QSqlError *)(iVar4 + 0x5c),(QSqlError *)local_38);
    QSqlError::~QSqlError((QSqlError *)local_38);
    FUN_0001f4a6(&local_4c);
    FUN_0001f4a6(&local_54);
    FUN_0001f4a6(auStack_50);
  }
  QString::clear();
  iVar1 = 0;
  while( true ) {
    iVar2 = QSqlRecord::count(this_00);
    if (iVar2 <= iVar1) {
      return;
    }
    QSqlRecord::field((QSqlRecord *)local_38,(int)this_00);
    iVar2 = QSqlField::isAutoValue((QSqlField *)local_38);
    QSqlField::~QSqlField((QSqlField *)local_38);
    if (iVar2 != 0) break;
    iVar1 = iVar1 + 1;
  }
  QSqlRecord::fieldName((QSqlRecord *)local_38,(int)this_00);
  uVar3 = *(undefined4 *)(iVar4 + 0x1ac);
  *(undefined4 *)(iVar4 + 0x1ac) = local_38[0];
  local_38[0] = uVar3;
  FUN_0001f4a6((QSqlRecord *)local_38);
  return;
}
