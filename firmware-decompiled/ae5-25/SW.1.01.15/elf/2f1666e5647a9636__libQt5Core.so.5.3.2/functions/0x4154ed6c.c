// 功能：析构 QBuffer 对象。
// 名称：~QBuffer
// 地址：0x4154ed6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::~QBuffer() */

QBuffer * __thiscall QBuffer::~QBuffer(QBuffer *this)

{
  *(undefined ***)this = &PTR_metaObject_41786ec4;
  QIODevice::~QIODevice((QIODevice *)this);
  return this;
}
