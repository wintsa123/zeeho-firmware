// 功能：通过过程链接表转发对 QDateTime::operator== 的调用。
// 名称：operator==
// 地址：0x41869328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDateTime::operator==(QDateTime *this,QDateTime *param_1)

{
  operator==(this,param_1);
  return;
}
