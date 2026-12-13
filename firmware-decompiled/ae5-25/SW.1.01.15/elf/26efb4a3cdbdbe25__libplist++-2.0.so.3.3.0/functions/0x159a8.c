// 功能：通过过程链接表转发对 PList::String::String 的调用。
// 名称：String
// 地址：0x159a8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::String::String(String *this,String *param_1)

{
  String(this,param_1);
  return;
}
