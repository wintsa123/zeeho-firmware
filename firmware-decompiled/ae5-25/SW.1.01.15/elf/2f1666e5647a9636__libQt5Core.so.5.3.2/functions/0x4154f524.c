// 功能：将调用转交给 QIODevice::atEnd。
// 名称：atEnd
// 地址：0x4154f524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::atEnd() const */

void __thiscall QBuffer::atEnd(QBuffer *this)

{
  QIODevice::atEnd((QIODevice *)this);
  return;
}
