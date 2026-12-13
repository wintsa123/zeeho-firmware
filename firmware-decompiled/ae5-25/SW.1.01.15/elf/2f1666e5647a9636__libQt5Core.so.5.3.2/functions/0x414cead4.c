// 功能：通过过程链接表转发对 QString::resize 的调用。
// 名称：resize
// 地址：0x414cead4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::resize(QString *this,int param_1)

{
  resize(this,param_1);
  return;
}
