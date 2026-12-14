// 功能：实现 insert：设置、写入或发送数据；调用 QSqlRecord::insert、detach、FUN_00021f78、QSqlField::QSqlField、FUN_00021d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insert
// 地址：0x21906
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::insert(int, QSqlField const&) */

int __thiscall QSqlRecord::insert(QSqlRecord *this,int param_1,QSqlField *param_2)

{
  QSqlField *pQVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  QSqlField *pQVar5;
  int iVar6;
  int iVar7;
  QSqlField *this_00;
  undefined4 *local_44;
  QSqlField aQStack_40 [40];

  detach(this);
  piVar4 = *(int **)this;
  FUN_00021f78(piVar4);
  iVar7 = (*piVar4 + param_1 * 0x18 + *(int *)(*piVar4 + 0xc)) - (*piVar4 + *(int *)(*piVar4 + 0xc))
  ;
  QSqlField::QSqlField(aQStack_40,param_2);
  puVar3 = (uint *)*piVar4;
  uVar2 = puVar3[1];
  if ((1 < *puVar3) || ((int)(puVar3[2] & 0x7fffffff) < (int)(uVar2 + 1))) {
    FUN_00021d38(piVar4,uVar2,uVar2 + 1,8);
  }
  pQVar1 = (QSqlField *)FUN_000214e4(*piVar4);
  pQVar5 = pQVar1 + 0x18;
  while (pQVar5 != pQVar1) {
    pQVar5 = pQVar5 + -0x18;
    local_44 = &QArrayData::shared_null;
    QSqlField::QSqlField(pQVar5,&local_44,0);
    FUN_0001f4a6(&local_44);
  }
  iVar6 = *piVar4;
  pQVar1 = (QSqlField *)FUN_000214e4(iVar6);
  pQVar5 = (QSqlField *)(iVar6 + *(int *)(iVar6 + 0xc) + iVar7);
  this_00 = pQVar1 + 0x18;
  while (pQVar1 != pQVar5) {
    this_00 = this_00 + -0x18;
    pQVar1 = pQVar1 + -0x18;
    QSqlField::operator=(this_00,pQVar1);
  }
  pQVar1 = pQVar5 + 0x18;
  while (pQVar1 != pQVar5) {
    pQVar1 = pQVar1 + -0x18;
    QSqlField::operator=(pQVar1,aQStack_40);
  }
  *(int *)(*piVar4 + 4) = *(int *)(*piVar4 + 4) + 1;
  QSqlField::~QSqlField(aQStack_40);
  return *piVar4 + iVar7 + *(int *)(*piVar4 + 0xc);
}
