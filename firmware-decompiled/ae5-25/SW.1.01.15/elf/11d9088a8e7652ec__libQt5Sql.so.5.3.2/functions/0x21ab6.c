// 功能：QSqlRecord：清除 Values。
// 名称：clearValues
// 地址：0x21ab6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::clearValues() */

void __thiscall QSqlRecord::clearValues(QSqlRecord *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  detach(this);
  iVar4 = *(int *)(**(int **)this + 4);
  for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
    piVar3 = *(int **)this;
    FUN_00021f78(piVar3);
    iVar1 = *piVar3;
    QSqlField::clear((QSqlField *)(iVar1 + iVar2 * 0x18 + *(int *)(iVar1 + 0xc)));
  }
  return;
}
