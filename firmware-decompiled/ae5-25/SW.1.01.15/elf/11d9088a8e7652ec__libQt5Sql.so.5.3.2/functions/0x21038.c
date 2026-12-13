// 功能：析构 QSqlField 对象。
// 名称：~QSqlField
// 地址：0x21038
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::~QSqlField() */

QSqlField * __thiscall QSqlField::~QSqlField(QSqlField *this)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_0001f478(*(undefined4 *)(this + 0x10));
  if ((iVar1 == 0) && (pvVar2 = *(void **)(this + 0x10), pvVar2 != (void *)0x0)) {
    QVariant::~QVariant((QVariant *)((int)pvVar2 + 0x20));
    FUN_0001f4a6((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  QVariant::~QVariant((QVariant *)this);
  return this;
}
