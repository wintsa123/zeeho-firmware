// 功能：析构 RoundedProgressBar 对象。
// 名称：~RoundedProgressBar
// 地址：0x1855f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::~RoundedProgressBar() */

RoundedProgressBar * __thiscall RoundedProgressBar::~RoundedProgressBar(RoundedProgressBar *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ed10;
  *(undefined **)(this + 8) = &DAT_0212ede0;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
