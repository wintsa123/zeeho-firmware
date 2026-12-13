// 功能：通过过程链接表转发对 QTextStream::operator<< 的调用。
// 名称：operator<<
// 地址：0x178a8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::operator<<(QTextStream *this,QString *param_1)

{
  operator<<(this,param_1);
  return;
}
