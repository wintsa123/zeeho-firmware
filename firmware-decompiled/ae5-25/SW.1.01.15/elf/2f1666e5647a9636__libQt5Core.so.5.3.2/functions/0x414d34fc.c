// 功能：通过过程链接表转发对 QString::replace 的调用。
// 名称：replace
// 地址：0x414d34fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::replace(QString *this,QRegExp *param_1,QString *param_2)

{
  replace(this,param_1,param_2);
  return;
}
