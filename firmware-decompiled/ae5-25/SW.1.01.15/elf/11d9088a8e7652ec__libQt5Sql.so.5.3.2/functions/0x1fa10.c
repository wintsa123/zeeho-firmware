// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：isOpen
// 地址：0x1fa10
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::isOpen() const */

void __thiscall QSqlDatabase::isOpen(QSqlDatabase *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001fa18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 8) + 0x30))();
  return;
}
