// 功能：构造 QTextDocumentWriter 对象。
// 名称：QTextDocumentWriter
// 地址：0x41b456e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::QTextDocumentWriter(QString const&, QByteArray const&) */

QTextDocumentWriter * __thiscall
QTextDocumentWriter::QTextDocumentWriter
          (QTextDocumentWriter *this,QString *param_1,QByteArray *param_2)

{
  void *pvVar1;
  QFile *this_00;
  QByteArray *this_01;

  pvVar1 = operator_new(0x14);
  FUN_41b45674(pvVar1,this);
  *(void **)this = pvVar1;
  this_00 = operator_new(8);
  QFile::QFile(this_00,param_1);
  this_01 = *(QByteArray **)this;
  *(QFile **)(this_01 + 4) = this_00;
  this_01[8] = (QByteArray)0x1;
  QByteArray::operator=(this_01,param_2);
  return this;
}
