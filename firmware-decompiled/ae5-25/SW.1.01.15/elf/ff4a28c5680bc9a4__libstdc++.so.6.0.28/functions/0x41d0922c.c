// 功能：string：设置字符串有效长度。
// 名称：_M_set_length
// 地址：0x41d0922c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_set_length(unsigned int) */

void __thiscall std::__cxx11::string::_M_set_length(string *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}
