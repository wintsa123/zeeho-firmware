// 功能：string：访问内部长度字段。
// 名称：_M_length
// 地址：0x41d09218
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_length(unsigned int) */

void __thiscall std::__cxx11::string::_M_length(string *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  return;
}
