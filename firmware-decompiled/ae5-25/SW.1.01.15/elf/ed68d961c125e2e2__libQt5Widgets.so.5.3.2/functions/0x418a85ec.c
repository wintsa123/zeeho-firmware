// 功能：构造 QProxyStyle 对象。
// 名称：QProxyStyle
// 地址：0x418a85ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::QProxyStyle(QString const&) */

QProxyStyle * __thiscall QProxyStyle::QProxyStyle(QProxyStyle *this,QString *param_1)

{
  QCommonStylePrivate *pQVar1;
  QStyle *this_00;
  int iVar2;

  pQVar1 = operator_new(0x90);
  FUN_418a8bdc();
  QCommonStyle::QCommonStyle((QCommonStyle *)this,pQVar1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a30990;
  this_00 = (QStyle *)QStyleFactory::create(param_1);
  if (this_00 != (QStyle *)0x0) {
    FUN_4186e10c(iVar2 + 0x88,this_00);
    QStyle::setProxy(this_00,(QStyle *)this);
    QObject::setParent((QObject *)this_00);
  }
  return this;
}
