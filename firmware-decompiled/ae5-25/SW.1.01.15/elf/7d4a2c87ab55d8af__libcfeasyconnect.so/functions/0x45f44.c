// 功能：通过过程链接表转发对 QPalette::QPalette 的调用。
// 名称：QPalette
// 地址：0x45f44
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QPalette::QPalette(QPalette *this,QColor *param_1,QColor *param_2)

{
  QPalette(this,param_1,param_2);
  return;
}
