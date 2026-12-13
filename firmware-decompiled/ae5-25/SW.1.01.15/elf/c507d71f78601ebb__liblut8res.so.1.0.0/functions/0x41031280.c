// 功能：通过过程链接表转发对 QDebug::operator<< 的调用。
// 名称：operator<<
// 地址：0x41031280
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  operator<<(this,param_1);
  return;
}
