// 功能：构造 QToolBar 对象。
// 名称：QToolBar
// 地址：0x419006bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::QToolBar(QString const&, QWidget*) */

QToolBar * __thiscall QToolBar::QToolBar(QToolBar *this,QString *param_1,QWidget *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x128);
  FUN_41901694();
  QWidget::QWidget((QWidget *)this,pvVar1,param_2,0);
  *(undefined ***)this = &PTR_metaObject_41a2b8f8;
  *(undefined ***)(this + 8) = &PTR__QToolBar_41a2b9c8;
  FUN_41900582(*(undefined4 *)(this + 4));
  QWidget::setWindowTitle((QString *)this);
  return this;
}
