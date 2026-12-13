// 功能：通过过程链接表转发对 QBuffer::QBuffer 的调用。
// 名称：QBuffer
// 地址：0x414d0418
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QBuffer::QBuffer(QBuffer *this,QByteArray *param_1,QObject *param_2)

{
  QBuffer(this,param_1,param_2);
  return;
}
