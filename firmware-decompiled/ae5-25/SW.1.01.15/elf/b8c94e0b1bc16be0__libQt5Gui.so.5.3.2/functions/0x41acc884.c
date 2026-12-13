// 功能：通过过程链接表转发对 QImageWriter::QImageWriter 的调用。
// 名称：QImageWriter
// 地址：0x41acc884
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QImageWriter::QImageWriter(QImageWriter *this,QIODevice *param_1,QByteArray *param_2)

{
  QImageWriter(this,param_1,param_2);
  return;
}
