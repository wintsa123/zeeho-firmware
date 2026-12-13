// 功能：构造 QProxyStyle 对象。
// 名称：QProxyStyle
// 地址：0x418a859e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::QProxyStyle(QStyle*) */

QProxyStyle * __thiscall QProxyStyle::QProxyStyle(QProxyStyle *this,QStyle *param_1)

{
  QCommonStylePrivate *pQVar1;

  pQVar1 = operator_new(0x90);
  FUN_418a8bdc();
  QCommonStyle::QCommonStyle((QCommonStyle *)this,pQVar1);
  *(undefined ***)this = &PTR_metaObject_41a30990;
  if (param_1 != (QStyle *)0x0) {
    FUN_4186e10c(*(int *)(this + 4) + 0x88,param_1);
    QStyle::setProxy(param_1,(QStyle *)this);
    QObject::setParent((QObject *)param_1);
  }
  return this;
}
