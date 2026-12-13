// 功能：析构 ComListViewSlider 对象。
// 名称：~ComListViewSlider
// 地址：0x41ea6268
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::~ComListViewSlider() */

ComListViewSlider * __thiscall ComListViewSlider::~ComListViewSlider(ComListViewSlider *this)

{
  ~ComListViewSlider(this);
  operator_delete(this,0x1c);
  return this;
}
