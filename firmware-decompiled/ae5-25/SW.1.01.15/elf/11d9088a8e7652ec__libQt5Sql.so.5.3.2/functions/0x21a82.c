// 功能：功能未能确认；可见对 detach、QSqlField 的调用。
// 名称：remove
// 地址：0x21a82
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::remove(int) */

int __thiscall QSqlRecord::remove(QSqlRecord *this,int param_1)

{
  int iVar1;
  int *piVar2;
  QSqlField *pQVar3;
  int iVar4;
  QSqlField *pQVar5;
  int iVar6;
  QSqlField *pQVar7;
  int iVar8;
  QSqlField *pQVar9;

  iVar1 = FUN_00021c44(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 0;
  }
  detach(this);
  piVar2 = *(int **)this;
  iVar1 = *piVar2;
  iVar4 = param_1 * 0x18 + 0x18 + *(int *)(iVar1 + 0xc) + iVar1;
  iVar1 = iVar1 + *(int *)(iVar1 + 0xc) + param_1 * 0x18;
  if (iVar4 != iVar1) {
    iVar6 = *piVar2;
    iVar8 = iVar1 - (*(int *)(iVar6 + 0xc) + iVar6);
    if ((*(uint *)(iVar6 + 8) & 0x7fffffff) != 0) {
      iVar4 = iVar4 - iVar1;
      FUN_00021f78();
      pQVar9 = (QSqlField *)(*piVar2 + *(int *)(*piVar2 + 0xc) + iVar8);
      pQVar3 = (QSqlField *)FUN_000214e4();
      pQVar7 = pQVar9;
      for (pQVar5 = pQVar9 + iVar4; pQVar5 != pQVar3; pQVar5 = pQVar5 + 0x18) {
        QSqlField::~QSqlField(pQVar7);
        QSqlField::QSqlField(pQVar7,pQVar5);
        pQVar7 = pQVar7 + 0x18;
      }
      pQVar3 = (QSqlField *)FUN_000214e4(*piVar2);
      pQVar7 = pQVar9 + (((uint)((int)pQVar5 - (int)(pQVar9 + iVar4)) >> 3) * 0xaaaaaab & 0x1fffffff
                        ) * 0x18;
      if (pQVar9 + (((uint)((int)pQVar5 - (int)(pQVar9 + iVar4)) >> 3) * 0xaaaaaab & 0x1fffffff) *
                   0x18 < pQVar3) {
        do {
          pQVar5 = pQVar7 + 0x18;
          QSqlField::~QSqlField(pQVar7);
          pQVar7 = pQVar5;
        } while (pQVar3 != pQVar5);
      }
      *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + (iVar4 >> 3) * 0x55555555;
    }
    iVar1 = *piVar2 + iVar8 + *(int *)(*piVar2 + 0xc);
  }
  return iVar1;
}
