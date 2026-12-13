// 功能：构造 QWidgetTextControl 对象。
// 名称：QWidgetTextControl
// 地址：0x4190a548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::QWidgetTextControl(QString const&, QObject*) */

QWidgetTextControl * __thiscall
QWidgetTextControl::QWidgetTextControl(QWidgetTextControl *this,QString *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0xc4);
  FUN_41909208();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2c1ec;
  FUN_4190a524(*(undefined4 *)(this + 4),1,param_1,0);
  return this;
}
