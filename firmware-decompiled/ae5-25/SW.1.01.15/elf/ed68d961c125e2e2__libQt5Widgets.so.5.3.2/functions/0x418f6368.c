// 功能：析构 QStackedWidget 对象。
// 名称：~QStackedWidget
// 地址：0x418f6368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::~QStackedWidget() */

QStackedWidget * __thiscall QStackedWidget::~QStackedWidget(QStackedWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32724;
  *(undefined ***)(this + 8) = &PTR__QStackedWidget_41a327f4;
  QFrame::~QFrame((QFrame *)this);
  return this;
}
