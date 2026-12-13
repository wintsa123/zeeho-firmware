// 功能：通过过程链接表转发对 QTextStream::operator<< 的调用。
// 名称：operator<<
// 地址：0xaa40c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::operator<<(QTextStream *this,QByteArray *param_1)

{
  operator<<(this,param_1);
  return;
}
