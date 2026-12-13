// 功能：析构 QTabWidget 对象。
// 名称：~QTabWidget
// 地址：0x418fabd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::~QTabWidget() */

QTabWidget * __thiscall QTabWidget::~QTabWidget(QTabWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2b440;
  *(undefined ***)(this + 8) = &PTR__QTabWidget_41a2b518;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
