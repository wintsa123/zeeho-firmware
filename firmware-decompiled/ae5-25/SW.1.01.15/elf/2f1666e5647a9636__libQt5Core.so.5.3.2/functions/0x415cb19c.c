// 功能：功能未能确认；可见对 QBuffer::QBuffer、QBuffer::open 的调用。
// 名称：mimeTypeForFileNameAndData
// 地址：0x415cb19c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForFileNameAndData(QString const&, QByteArray const&) const */

QString * QMimeDatabase::mimeTypeForFileNameAndData(QString *param_1,QByteArray *param_2)

{
  QByteArray *in_r3;
  QBuffer aQStack_20 [12];

  QBuffer::QBuffer(aQStack_20,in_r3,(QObject *)0x0);
  QBuffer::open(aQStack_20,1);
  FUN_415cab58(param_1,*(undefined4 *)param_2);
  QBuffer::~QBuffer(aQStack_20);
  return param_1;
}
