// 功能：通过过程链接表转发对 QTextStream::operator<< 的调用。
// 名称：operator<<
// 地址：0x2b930
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall QTextStream::operator<<(QTextStream *this,ulonglong param_1)

{
  operator<<(this,param_1);
  return;
}
