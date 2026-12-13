// 功能：析构 QToolBar 对象。
// 名称：~QToolBar
// 地址：0x419001e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::~QToolBar() */

QToolBar * __thiscall QToolBar::~QToolBar(QToolBar *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2b8f8;
  *(undefined ***)(this + 8) = &PTR__QToolBar_41a2b9c8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
