// 功能：通过过程链接表转发对 QBuffer::~QBuffer 的调用。
// 名称：~QBuffer
// 地址：0x11afc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void __thiscall QBuffer::~QBuffer(QBuffer *this)

{
  ~QBuffer(this);
  return;
}
