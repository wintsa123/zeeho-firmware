// 功能：功能未能确认；可见函数指针操作。
// 名称：transaction
// 地址：0x1fa22
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::transaction() */

void __thiscall QSqlDatabase::transaction(QSqlDatabase *this)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(*(int *)this + 8) + 0x5c))(*(int **)(*(int *)this + 8),0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fa40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 8) + 0x34))();
  return;
}
