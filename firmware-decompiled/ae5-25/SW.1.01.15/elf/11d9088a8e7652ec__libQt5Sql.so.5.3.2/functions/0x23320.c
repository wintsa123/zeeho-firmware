// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：fetchPrevious
// 地址：0x23320
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::fetchPrevious() */

void __thiscall QSqlResult::fetchPrevious(QSqlResult *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x44);
  iVar1 = at(this);
                    /* WARNING: Could not recover jumptable at 0x00023336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,iVar1 + -1);
  return;
}
