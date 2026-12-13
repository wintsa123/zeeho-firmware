// 功能：QSqlField：执行赋值操作。
// 名称：operator=
// 地址：0x20ff6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::TEMPNAMEPLACEHOLDERVALUE(QSqlField const&) */

QSqlField * __thiscall QSqlField::operator=(QSqlField *this,QSqlField *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != *(int *)(this + 0x10)) {
    FUN_0001f3c2(iVar3);
    iVar1 = FUN_0001f478(*(undefined4 *)(this + 0x10));
    if ((iVar1 == 0) && (pvVar2 = *(void **)(this + 0x10), pvVar2 != (void *)0x0)) {
      QVariant::~QVariant((QVariant *)((int)pvVar2 + 0x20));
      FUN_0001f4a6((int)pvVar2 + 4);
      operator_delete(pvVar2);
    }
    *(int *)(this + 0x10) = iVar3;
  }
  QVariant::operator=((QVariant *)this,(QVariant *)param_1);
  return this;
}
