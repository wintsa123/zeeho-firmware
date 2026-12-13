// 功能：通过过程链接表转发对 QString::truncate 的调用。
// 名称：truncate
// 地址：0x414cbdc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::truncate(QString *this,int param_1)

{
  truncate(this,param_1);
  return;
}
