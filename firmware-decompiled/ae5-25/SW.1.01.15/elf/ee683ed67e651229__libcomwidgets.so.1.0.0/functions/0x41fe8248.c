// 功能：析构 SpHorStrButton 对象。
// 名称：~SpHorStrButton
// 地址：0x41fe8248
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::~SpHorStrButton() */

SpHorStrButton * __thiscall SpHorStrButton::~SpHorStrButton(SpHorStrButton *this)

{
  ~SpHorStrButton(this);
  operator_delete(this,0x7c);
  return this;
}
