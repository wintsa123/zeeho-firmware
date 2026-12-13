// 功能：析构 BufferState 对象。
// 名称：~BufferState
// 地址：0x2e9f4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::BufferState::~BufferState() */

BufferState * __thiscall android::BufferedTextOutput::BufferState::~BufferState(BufferState *this)

{
  ~BufferState(this);
  operator_delete(this,0x24);
  return this;
}
