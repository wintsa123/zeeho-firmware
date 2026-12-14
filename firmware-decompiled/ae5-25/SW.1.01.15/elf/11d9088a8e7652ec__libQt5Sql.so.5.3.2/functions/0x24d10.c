// 功能：实现 fetchPrevious：查询、读取或获取所需数据；调用 QSqlCachedResult::fetchPrevious、QSqlResult::at，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：fetchPrevious
// 地址：0x24d10
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::fetchPrevious() */

void __thiscall QSqlCachedResult::fetchPrevious(QSqlCachedResult *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x44);
  iVar1 = QSqlResult::at((QSqlResult *)this);
                    /* WARNING: Could not recover jumptable at 0x00024d26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,iVar1 + -1);
  return;
}
