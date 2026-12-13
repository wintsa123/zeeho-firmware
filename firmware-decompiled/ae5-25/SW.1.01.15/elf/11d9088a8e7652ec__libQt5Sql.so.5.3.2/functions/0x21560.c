// 功能：QSqlRecord：比较两个值是否相等。
// 名称：operator==
// 地址：0x21560
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::TEMPNAMEPLACEHOLDERVALUE(QSqlRecord const&) const */

undefined4 __thiscall QSqlRecord::operator==(QSqlRecord *this,QSqlRecord *param_1)

{
  QSqlField *pQVar1;
  int iVar2;
  QSqlField *this_00;
  QSqlField *pQVar3;

  iVar2 = **(int **)this;
  if (*(int *)(iVar2 + 4) == *(int *)(**(int **)param_1 + 4)) {
    if (iVar2 == **(int **)param_1) {
      return 1;
    }
    pQVar3 = (QSqlField *)(*(int *)(iVar2 + 0xc) + iVar2);
    this_00 = pQVar3 + *(int *)(iVar2 + 4) * 0x18;
    pQVar1 = (QSqlField *)FUN_000214e4();
    do {
      if (pQVar3 == this_00) {
        return 1;
      }
      this_00 = this_00 + -0x18;
      pQVar1 = pQVar1 + -0x18;
      iVar2 = QSqlField::operator==(this_00,pQVar1);
    } while (iVar2 != 0);
  }
  return 0;
}
