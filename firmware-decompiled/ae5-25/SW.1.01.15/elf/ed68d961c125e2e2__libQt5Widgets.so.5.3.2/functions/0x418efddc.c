// 功能：析构 QProgressBar 对象。
// 名称：~QProgressBar
// 地址：0x418efddc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::~QProgressBar() */

QProgressBar * __thiscall QProgressBar::~QProgressBar(QProgressBar *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31cd4;
  *(undefined ***)(this + 8) = &PTR__QProgressBar_41a31da8;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
