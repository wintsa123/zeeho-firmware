// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x4155f9c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(float) */

void __thiscall QTextStream::operator<<(QTextStream *this,float param_1)

{
  operator<<(this,(double)param_1);
  return;
}
