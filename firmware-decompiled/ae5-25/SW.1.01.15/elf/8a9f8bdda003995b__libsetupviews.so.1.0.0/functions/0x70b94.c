// 功能：析构 SetupAudio 对象。
// 名称：~SetupAudio
// 地址：0x70b94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudio::~SetupAudio() */

SetupAudio * __thiscall SetupAudio::~SetupAudio(SetupAudio *this)

{
  ~SetupAudio(this);
  operator_delete(this,0x18);
  return this;
}
