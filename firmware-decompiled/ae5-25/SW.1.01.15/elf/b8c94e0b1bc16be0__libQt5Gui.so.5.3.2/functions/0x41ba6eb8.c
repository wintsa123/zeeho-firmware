// 功能：析构 QPaintBuffer 对象。
// 名称：~QPaintBuffer
// 地址：0x41ba6eb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::~QPaintBuffer() */

QPaintBuffer * __thiscall QPaintBuffer::~QPaintBuffer(QPaintBuffer *this)

{
  ~QPaintBuffer(this);
  operator_delete(this);
  return this;
}
