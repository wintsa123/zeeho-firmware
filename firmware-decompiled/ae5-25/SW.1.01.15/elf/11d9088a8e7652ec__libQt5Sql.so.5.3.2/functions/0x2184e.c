// 功能：析构 QSqlRecord 对象。
// 名称：~QSqlRecord
// 地址：0x2184e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::~QSqlRecord() */

QSqlRecord * __thiscall QSqlRecord::~QSqlRecord(QSqlRecord *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_0001f478(*(int *)this + 4);
  if ((iVar1 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_00021c94(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
