// 功能：析构 AudioLanguageCh 对象。
// 名称：~AudioLanguageCh
// 地址：0x71acc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioLanguageCh::~AudioLanguageCh() */

AudioLanguageCh * __thiscall AudioLanguageCh::~AudioLanguageCh(AudioLanguageCh *this)

{
  ~AudioLanguageCh(this);
  operator_delete(this,0x14);
  return this;
}
