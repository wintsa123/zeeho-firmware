// 功能：实现 nextResult：处理相关业务逻辑；调用 QSqlQuery::nextResult、isActive，根据条件分支处理，返回处理结果。
// 名称：nextResult
// 地址：0x1e81a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::nextResult() */

void __thiscall QSqlQuery::nextResult(QSqlQuery *this)

{
  int iVar1;

  iVar1 = isActive(this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 4) + 0x78))();
  return;
}
