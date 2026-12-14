// 功能：实现 fromData：处理相关业务逻辑；调用 QImage::fromData、QByteArray::fromRawData、QBuffer::QBuffer、QBuffer::setData、QBuffer::open，返回处理结果。
// 名称：fromData
// 地址：0x41af4c40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::fromData(unsigned char const*, int, char const*) */

QImage * __thiscall QImage::fromData(QImage *this,uchar *param_1,int param_2,char *param_3)

{
  char acStack_2c [4];
  QByteArray aQStack_28 [4];
  QImageReader aQStack_24 [4];
  QBuffer aQStack_20 [8];

  QByteArray::fromRawData(acStack_2c,(int)param_1);
  QBuffer::QBuffer(aQStack_20,(QObject *)0x0);
  QBuffer::setData((QByteArray *)aQStack_20);
  QBuffer::open(aQStack_20,1);
  QByteArray::QByteArray(aQStack_28,param_3,-1);
  QImageReader::QImageReader(aQStack_24,(QIODevice *)aQStack_20,aQStack_28);
  QImageReader::read();
  QImageReader::~QImageReader(aQStack_24);
  FUN_41adc2cc(aQStack_28);
  QBuffer::~QBuffer(aQStack_20);
  FUN_41adc2cc(acStack_2c);
  return this;
}
