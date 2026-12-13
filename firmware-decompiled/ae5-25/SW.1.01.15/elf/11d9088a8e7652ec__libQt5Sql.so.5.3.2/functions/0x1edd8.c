// 功能：析构 QSqlQuery 对象。
// 名称：~QSqlQuery
// 地址：0x1edd8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::~QSqlQuery() */

QSqlQuery * __thiscall QSqlQuery::~QSqlQuery(QSqlQuery *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_0001f478(*(undefined4 *)this);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_0001ed8c(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
