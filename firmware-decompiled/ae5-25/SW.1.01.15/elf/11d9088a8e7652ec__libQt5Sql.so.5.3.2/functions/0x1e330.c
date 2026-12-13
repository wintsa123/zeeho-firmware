// 功能：QSqlQuery：判断是否为 Null。
// 名称：isNull
// 地址：0x1e330
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isNull(int) const */

undefined4 __thiscall QSqlQuery::isNull(QSqlQuery *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QSqlResult::isActive(*(QSqlResult **)(*(int *)this + 4));
  if ((iVar1 == 0) || (iVar1 = QSqlResult::isValid(*(QSqlResult **)(*(int *)this + 4)), iVar1 == 0))
  {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 4) + 0x3c))(*(int **)(*(int *)this + 4),param_1);
  return uVar2;
}
