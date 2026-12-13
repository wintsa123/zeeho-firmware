// 功能：通过表中偏移 0x60 处的函数指针转发调用。
// 名称：close
// 地址：0x1fa06
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::close() */

void __thiscall QSqlDatabase::close(QSqlDatabase *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001fa0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 8) + 0x60))();
  return;
}
