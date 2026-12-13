// 功能：string：插入元素。
// 名称：insert
// 地址：0x41d09c0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::insert(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   unsigned int, char) */

int __thiscall std::__cxx11::string::insert(string *this,int param_2,uint param_3,char param_4)

{
  int iVar1;

  iVar1 = *(int *)this;
  _M_replace_aux(this,param_2 - iVar1,0,param_3,param_4);
  return *(int *)this + (param_2 - iVar1);
}
