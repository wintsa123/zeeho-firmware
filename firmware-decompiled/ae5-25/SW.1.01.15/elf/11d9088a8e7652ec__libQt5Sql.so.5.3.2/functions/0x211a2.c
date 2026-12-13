// 功能：功能未能确认；可见对 isReadOnly、type 的调用。
// 名称：clear
// 地址：0x211a2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::clear() */

void __thiscall QSqlField::clear(QSqlField *this)

{
  int iVar1;
  undefined4 uVar2;
  Private aPStack_20 [20];

  iVar1 = isReadOnly(this);
  if (iVar1 == 0) {
    uVar2 = type(this);
    QVariant::QVariant((QVariant *)aPStack_20,uVar2);
    std::swap<QVariant::Private>((Private *)this,aPStack_20);
    QVariant::~QVariant((QVariant *)aPStack_20);
  }
  return;
}
