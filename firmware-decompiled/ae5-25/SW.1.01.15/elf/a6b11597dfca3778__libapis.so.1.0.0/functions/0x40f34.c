// 功能：析构 AudioControl 对象。
// 名称：~AudioControl
// 地址：0x40f34
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::~AudioControl() */

AudioControl * __thiscall AudioControl::~AudioControl(AudioControl *this)

{
  ~AudioControl(this);
  operator_delete(this);
  return this;
}
