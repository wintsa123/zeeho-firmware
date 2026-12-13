// 功能：通过过程链接表转发对 QString::fromStdString 的调用。
// 名称：fromStdString
// 地址：0x25908
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QString::fromStdString(QString *this,string *param_1)

{
  fromStdString(this,param_1);
  return;
}
