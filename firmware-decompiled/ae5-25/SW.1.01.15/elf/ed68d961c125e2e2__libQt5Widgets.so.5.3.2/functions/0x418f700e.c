// 功能：析构 QTabBar 对象。
// 名称：~QTabBar
// 地址：0x418f700e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::~QTabBar() */

QTabBar * __thiscall QTabBar::~QTabBar(QTabBar *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2b2ec;
  *(undefined ***)(this + 8) = &PTR__QTabBar_41a2b3d0;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
