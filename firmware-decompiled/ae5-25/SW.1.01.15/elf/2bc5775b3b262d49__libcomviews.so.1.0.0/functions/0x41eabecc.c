// 功能：析构 PlayControl 对象。
// 名称：~PlayControl
// 地址：0x41eabecc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayControl::~PlayControl() */

PlayControl * __thiscall PlayControl::~PlayControl(PlayControl *this)

{
  ~PlayControl(this);
  operator_delete(this,8);
  return this;
}
