// 功能：销毁 pair<char const*,string> 区间中的每个元素（调用 pair 析构以释放 string）。
// 名称：_Destroy<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>>
// 地址：0x9feac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string > >(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >*, std::allocator<std::pair<char const*, std::__cxx11::string > >&) */

void std::
     _Destroy<std::pair<char_const*,std::__cxx11::string>*,std::pair<char_const*,std::__cxx11::string>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  _Destroy<std::pair<char_const*,std::__cxx11::string>*>(param_1,param_2);
  return;
}
