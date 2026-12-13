// 功能：通过过程链接表转发对 QByteArray::operator= 的调用。
// 名称：operator=
// 地址：0x1887c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void __thiscall QByteArray::operator=(QByteArray *this,QByteArray *param_1)

{
  operator=(this,param_1);
  return;
}
