// 功能：析构 BufferState 对象。
// 名称：~BufferState
// 地址：0x2e9cc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::BufferState::~BufferState() */

BufferState * __thiscall android::BufferedTextOutput::BufferState::~BufferState(BufferState *this)

{
  *(undefined ***)this = &PTR__BufferState_00045ae4;
  free(*(void **)(this + 0xc));
  android::RefBase::~RefBase((RefBase *)this);
  return this;
}
