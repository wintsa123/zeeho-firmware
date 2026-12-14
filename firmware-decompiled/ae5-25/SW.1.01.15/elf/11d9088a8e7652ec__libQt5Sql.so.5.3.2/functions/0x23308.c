// 功能：实现 fetchNext：查询、读取或获取所需数据；调用 QSqlResult::fetchNext、at，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：fetchNext
// 地址：0x23308
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::fetchNext() */

void __thiscall QSqlResult::fetchNext(QSqlResult *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x44);
  iVar1 = at(this);
                    /* WARNING: Could not recover jumptable at 0x0002331e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,iVar1 + 1);
  return;
}
