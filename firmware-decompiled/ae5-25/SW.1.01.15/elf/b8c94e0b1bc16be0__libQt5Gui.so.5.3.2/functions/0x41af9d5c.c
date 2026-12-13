// 功能：构造 QImageWriter 对象。
// 名称：QImageWriter
// 地址：0x41af9d5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::QImageWriter(QIODevice*, QByteArray const&) */

QImageWriter * __thiscall
QImageWriter::QImageWriter(QImageWriter *this,QIODevice *param_1,QByteArray *param_2)

{
  QByteArray *this_00;

  this_00 = operator_new(0x30);
  FUN_41af9ce4(this_00,this);
  *(QByteArray **)this = this_00;
  *(QIODevice **)(this_00 + 4) = param_1;
  QByteArray::operator=(this_00,param_2);
  return this;
}
