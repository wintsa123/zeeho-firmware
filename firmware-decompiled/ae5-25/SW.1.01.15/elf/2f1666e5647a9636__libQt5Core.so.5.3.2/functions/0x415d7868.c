// 功能：构造 QXmlStreamWriter 对象。
// 名称：QXmlStreamWriter
// 地址：0x415d7868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::QXmlStreamWriter(QByteArray*) */

QXmlStreamWriter * __thiscall
QXmlStreamWriter::QXmlStreamWriter(QXmlStreamWriter *this,QByteArray *param_1)

{
  void *pvVar1;
  QBuffer *this_00;

  pvVar1 = operator_new(100);
  FUN_415d3050(pvVar1,this);
  *(void **)this = pvVar1;
  this_00 = operator_new(8);
  QBuffer::QBuffer(this_00,param_1,(QObject *)0x0);
  *(QBuffer **)((int)pvVar1 + 0x2c) = this_00;
  QBuffer::open(this_00,2);
  *(byte *)((int)pvVar1 + 0x34) = *(byte *)((int)pvVar1 + 0x34) | 1;
  return this;
}
