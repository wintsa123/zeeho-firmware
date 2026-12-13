// 功能：构造 QImageWriter 对象。
// 名称：QImageWriter
// 地址：0x41af9d82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::QImageWriter(QString const&, QByteArray const&) */

QImageWriter * __thiscall
QImageWriter::QImageWriter(QImageWriter *this,QString *param_1,QByteArray *param_2)

{
  void *pvVar1;
  QFile *this_00;
  QByteArray *this_01;

  pvVar1 = operator_new(0x30);
  FUN_41af9ce4(pvVar1,this);
  *(void **)this = pvVar1;
  this_00 = operator_new(8);
  QFile::QFile(this_00,param_1);
  this_01 = *(QByteArray **)this;
  *(QFile **)(this_01 + 4) = this_00;
  this_01[8] = (QByteArray)0x1;
  QByteArray::operator=(this_01,param_2);
  return this;
}
