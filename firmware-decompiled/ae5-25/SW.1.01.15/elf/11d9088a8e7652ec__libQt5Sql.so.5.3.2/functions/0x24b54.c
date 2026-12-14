// 功能：实现 append：设置、写入或发送数据；调用 QSqlIndex::append、QListData::append、FUN_00024c52、QSqlRecord::detach、QSqlField::QSqlField，操作全局量 LAB_00021e60，根据条件分支处理，读写参数对象字段。
// 名称：append
// 地址：0x24b54
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::append(QSqlField const&, bool) */

void QSqlIndex::append(QSqlField *param_1,bool param_2)

{
  int *piVar1;
  uint uVar2;
  QSqlField *this;
  byte *pbVar3;
  uint *puVar4;
  byte in_r2;
  uint uVar5;
  undefined4 uVar6;
  QSqlField aQStack_28 [20];

  if (**(uint **)(param_1 + 0xc) < 2) {
    puVar4 = (uint *)QListData::append();
    *puVar4 = (uint)in_r2;
  }
  else {
    pbVar3 = (byte *)FUN_00024c52(param_1 + 0xc,0x7fffffff,1);
    *pbVar3 = in_r2;
  }
  QSqlRecord::detach((QSqlRecord *)param_1);
  piVar1 = *(int **)param_1;
  QSqlField::QSqlField(aQStack_28,(QSqlField *)(uint)param_2);
  puVar4 = (uint *)*piVar1;
  uVar5 = puVar4[2] & 0x7fffffff;
  uVar2 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar2 <= uVar5) goto LAB_00021e60;
    uVar6 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  FUN_00021d38(piVar1,puVar4[1],uVar5,uVar6);
LAB_00021e60:
  this = (QSqlField *)FUN_000214e4(*piVar1);
  QSqlField::QSqlField(this,aQStack_28);
  *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  QSqlField::~QSqlField(aQStack_28);
  return;
}
