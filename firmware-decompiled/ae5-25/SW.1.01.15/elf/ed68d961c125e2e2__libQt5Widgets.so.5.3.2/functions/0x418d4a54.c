// 功能：析构 QDockWidget 对象。
// 名称：~QDockWidget
// 地址：0x418d4a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::~QDockWidget() */

QDockWidget * __thiscall QDockWidget::~QDockWidget(QDockWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2a1a8;
  *(undefined ***)(this + 8) = &PTR__QDockWidget_41a2a278;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
