// 功能：string：移除指定元素。
// 名称：erase
// 地址：0x41d099f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::erase(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

int __thiscall std::__cxx11::string::erase(string *this,undefined1 *param_2,int param_3)

{
  uint uVar1;

  uVar1 = (int)param_2 - *(int *)this;
  if (param_3 == *(int *)this + *(int *)(this + 4)) {
    *(uint *)(this + 4) = uVar1;
    *param_2 = 0;
    return *(int *)this + uVar1;
  }
  _M_erase(this,uVar1,param_3 - (int)param_2);
  return *(int *)this + uVar1;
}
