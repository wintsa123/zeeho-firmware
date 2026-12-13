// 功能：析构 QDesktopWidget 对象。
// 名称：~QDesktopWidget
// 地址：0x4189212a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::~QDesktopWidget() */

QDesktopWidget * __thiscall QDesktopWidget::~QDesktopWidget(QDesktopWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a28be8;
  *(undefined ***)(this + 8) = &PTR__QDesktopWidget_41a28cb8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
