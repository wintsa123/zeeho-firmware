// 功能：功能未能确认；可见对 isSelect、isActive 的调用。
// 名称：last
// 地址：0x1e4bc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::last() */

undefined4 __thiscall QSqlQuery::last(QSqlQuery *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = isSelect(this);
  if ((iVar1 == 0) || (iVar1 = isActive(this), iVar1 == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e4da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 4) + 0x54))();
  return uVar2;
}
