// 功能：通过过程链接表转发对 QString::setUnicode 的调用。
// 名称：setUnicode
// 地址：0x414d2260
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::setUnicode(QString *this,QChar *param_1,int param_2)

{
  setUnicode(this,param_1,param_2);
  return;
}
