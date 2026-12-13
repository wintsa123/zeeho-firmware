// 功能：析构 PlayButton 对象。
// 名称：~PlayButton
// 地址：0x41fe9b9c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlayButton::~PlayButton() */

PlayButton * __thiscall PlayButton::~PlayButton(PlayButton *this)

{
  ~PlayButton(this);
  operator_delete(this,0x54);
  return this;
}
