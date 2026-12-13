// 功能：析构 SetupTouchArea 对象。
// 名称：~SetupTouchArea
// 地址：0x8f924
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::~SetupTouchArea() */

SetupTouchArea * __thiscall SetupTouchArea::~SetupTouchArea(SetupTouchArea *this)

{
  ~SetupTouchArea(this);
  operator_delete(this,0x2c);
  return this;
}
