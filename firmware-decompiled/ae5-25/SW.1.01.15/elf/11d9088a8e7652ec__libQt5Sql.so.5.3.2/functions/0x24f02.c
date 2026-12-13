// 功能：析构 QSqlCachedResult 对象。
// 名称：~QSqlCachedResult
// 地址：0x24f02
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::~QSqlCachedResult() */

QSqlCachedResult * __thiscall QSqlCachedResult::~QSqlCachedResult(QSqlCachedResult *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 8);
  *(undefined **)this = &DAT_0003c8c4;
  if (pvVar1 != (void *)0x0) {
    FUN_000240f0(pvVar1);
    operator_delete(pvVar1);
  }
  QSqlResult::~QSqlResult((QSqlResult *)this);
  return this;
}
