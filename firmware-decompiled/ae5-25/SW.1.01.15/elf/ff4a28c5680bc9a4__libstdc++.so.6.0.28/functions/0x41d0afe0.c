// 功能：__gnu_cxx：比较两个值是否相等。
// 名称：operator==
// 地址：0x41d0afe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > const&, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   const&) */

bool __gnu_cxx::operator==(__normal_iterator *param_1,__normal_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
