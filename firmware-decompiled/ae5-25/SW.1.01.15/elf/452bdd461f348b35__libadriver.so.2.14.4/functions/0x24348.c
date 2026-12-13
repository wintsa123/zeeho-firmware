// 功能：析构 SpMainAudio 对象。
// 名称：~SpMainAudio
// 地址：0x24348
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::~SpMainAudio() */

SpMainAudio * __thiscall SpMainAudio::~SpMainAudio(SpMainAudio *this)

{
  ~SpMainAudio(this);
  operator_delete(this,200);
  return this;
}
