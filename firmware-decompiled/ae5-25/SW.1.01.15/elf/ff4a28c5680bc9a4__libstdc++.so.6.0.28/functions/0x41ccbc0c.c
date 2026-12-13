// 功能：功能未能确认；可见对 swap 的调用。
// 名称：assign
// 地址：0x41ccbc0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(std::string&&) */

string * __thiscall std::string::assign(string *this,string *param_1)

{
  swap(this,param_1);
  return this;
}
