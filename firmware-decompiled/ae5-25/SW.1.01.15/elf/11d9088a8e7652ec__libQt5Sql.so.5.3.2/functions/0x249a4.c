// 功能：QSqlIndex：创建 Field。
// 名称：createField
// 地址：0x249a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QSqlIndex::createField(int, QString const&, bool) const */

int QSqlIndex::createField(int param_1,QString *param_2,bool param_3)

{
  int iVar1;
  char *pcVar2;
  int *in_r3;
  int iVar3;
  char in_stack_00000000;
  int local_3c;
  undefined2 *local_38 [7];

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (*(int *)(*in_r3 + 4) != 0) {
    FUN_00023ecc(param_1,*(int *)(*in_r3 + 4) + 1 + _endResetModel);
    FUN_00024bc4(param_1);
    iVar1 = *(int *)param_1;
    local_38[0] = (undefined2 *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2);
    FUN_00024bde();
    *local_38[0] = 0x2e;
    local_38[0] = local_38[0] + 1;
    QString::resize(param_1);
  }
  QSqlRecord::field((QSqlRecord *)local_38,(int)param_2);
  QSqlField::name();
  QString::append((QString *)param_1);
  FUN_0001f4a6(&local_3c);
  QSqlField::~QSqlField((QSqlField *)local_38);
  if (in_stack_00000000 != '\0') {
    iVar1 = isDescending((QSqlIndex *)param_2,(uint)param_3);
    if (iVar1 == 0) {
      iVar1 = 3;
      pcVar2 = "ASC";
    }
    else {
      iVar1 = 4;
      pcVar2 = "DESC";
    }
    local_3c = QString::fromLatin1_helper(pcVar2,iVar1);
    FUN_00023ecc(param_1,*(int *)(*(int *)param_1 + 4) + *(int *)(local_3c + 4) + 1);
    FUN_00024bc4(param_1);
    iVar1 = *(int *)param_1;
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2;
    local_38[0] = (undefined2 *)(iVar1 + iVar3 + 2);
    *(undefined2 *)(iVar1 + iVar3) = 0x20;
    FUN_00024bde(&local_3c,(QSqlRecord *)local_38);
    QString::resize(param_1);
    FUN_0001f4a6(&local_3c);
  }
  return param_1;
}
