// 功能：析构 QPlatformScreenBuffer 对象。
// 名称：~QPlatformScreenBuffer
// 地址：0x41af044a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreenBuffer::~QPlatformScreenBuffer() */

QPlatformScreenBuffer * __thiscall
QPlatformScreenBuffer::~QPlatformScreenBuffer(QPlatformScreenBuffer *this)

{
  ~QPlatformScreenBuffer(this);
  operator_delete(this);
  return this;
}
