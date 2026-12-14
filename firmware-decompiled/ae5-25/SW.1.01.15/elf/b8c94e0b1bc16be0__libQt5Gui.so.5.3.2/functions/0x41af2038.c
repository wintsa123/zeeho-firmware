// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QImage::isNull、QByteArray::QByteArray、QImageWriter::QImageWriter、FUN_41adc2cc，使用字符串 "bmp"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x41af2038
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QImage const&) */

QDataStream * operator<<(QDataStream *param_1,QImage *param_2)

{
  int iVar1;
  char *pcVar2;
  QIODevice *pQVar3;
  QDataStream *pQStack_20;
  QImage *apQStack_1c [2];

  pQStack_20 = param_1;
  apQStack_1c[0] = param_2;
  if (4 < *(int *)(param_1 + 0x10)) {
    iVar1 = QImage::isNull(param_2);
    if (iVar1 != 0) {
      QDataStream::operator<<(param_1,0);
      return param_1;
    }
    QDataStream::operator<<(param_1,1);
  }
  pQVar3 = *(QIODevice **)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 1) {
    pcVar2 = "bmp";
  }
  else {
    pcVar2 = "png";
  }
  QByteArray::QByteArray((QByteArray *)apQStack_1c,pcVar2,-1);
  QImageWriter::QImageWriter((QImageWriter *)&pQStack_20,pQVar3,(QByteArray *)apQStack_1c);
  FUN_41adc2cc((QByteArray *)apQStack_1c);
  QImageWriter::write((QImageWriter *)&pQStack_20,param_2);
  QImageWriter::~QImageWriter((QImageWriter *)&pQStack_20);
  return param_1;
}
