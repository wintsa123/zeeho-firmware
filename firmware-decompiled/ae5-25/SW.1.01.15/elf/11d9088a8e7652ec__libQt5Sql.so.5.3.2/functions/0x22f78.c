// 功能：析构 QSqlError 对象。
// 名称：~QSqlError
// 地址：0x22f78
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::~QSqlError() */

QSqlError * __thiscall QSqlError::~QSqlError(QSqlError *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 8);
  if (pvVar1 != (void *)0x0) {
    FUN_0001f4a6((int)pvVar1 + 0xc);
    FUN_0001f4a6((int)pvVar1 + 4);
    FUN_0001f4a6(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_0001f4a6(this + 4);
  FUN_0001f4a6(this);
  return this;
}
