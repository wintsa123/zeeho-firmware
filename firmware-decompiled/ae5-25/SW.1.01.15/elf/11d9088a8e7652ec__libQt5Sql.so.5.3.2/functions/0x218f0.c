// 功能：功能未能确认；可见对 detach、QSqlField::QSqlField 的调用。
// 名称：append
// 地址：0x218f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::append(QSqlField const&) */

void QSqlRecord::append(QSqlField *param_1)

{
  int *piVar1;
  uint uVar2;
  QSqlField *this;
  QSqlField *in_r1;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  QSqlField aQStack_28 [28];

  detach((QSqlRecord *)param_1);
  piVar1 = *(int **)param_1;
  QSqlField::QSqlField(aQStack_28,in_r1);
  puVar5 = (uint *)*piVar1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar2 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar2 <= uVar3) goto LAB_00021e60;
    uVar4 = 8;
  }
  else if (uVar3 < uVar2) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_00021d38(piVar1,puVar5[1],uVar3,uVar4);
LAB_00021e60:
  this = (QSqlField *)FUN_000214e4(*piVar1);
  QSqlField::QSqlField(this,aQStack_28);
  *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  QSqlField::~QSqlField(aQStack_28);
  return;
}
