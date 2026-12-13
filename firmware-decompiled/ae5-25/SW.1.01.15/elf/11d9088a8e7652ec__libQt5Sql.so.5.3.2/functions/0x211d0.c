// 功能：QSqlField：设置 类型。
// 名称：setType
// 地址：0x211d0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setType(QVariant::Type) */

void __thiscall QSqlField::setType(QSqlField *this,undefined4 param_2)

{
  Private aPStack_20 [20];

  detach(this);
  *(undefined4 *)(*(int *)(this + 0x10) + 0xc) = param_2;
  if ((*(uint *)(this + 8) & 0x3fffffff) == 0) {
    QVariant::QVariant((QVariant *)aPStack_20,param_2);
    std::swap<QVariant::Private>((Private *)this,aPStack_20);
    QVariant::~QVariant((QVariant *)aPStack_20);
  }
  return;
}
