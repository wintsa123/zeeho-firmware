// 功能：string：移除指定元素。
// 名称：erase
// 地址：0x41d099dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::erase(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

int __thiscall std::__cxx11::string::erase(string *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)this;
  _M_erase(this,param_2 - iVar1,1);
  return *(int *)this + (param_2 - iVar1);
}
