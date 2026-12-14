// 功能：调用 uninitialized_copy<const char* const*,string*>，把 C 字符串区间逐个构造为未初始化 string 并返回尾指针。
// 名称：__uninitialized_copy_a<char_const*const*,std::__cxx11::string*,std::__cxx11::string>
// 地址：0xcf064
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__uninitialized_copy_a<char const* const*, std::__cxx11::string*,
   std::__cxx11::string >(char const* const*, char const* const*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&) */

string * std::__uninitialized_copy_a<char_const*const*,std::__cxx11::string*,std::__cxx11::string>
                   (char **param_1,char **param_2,string *param_3,allocator *param_4)

{
  string *psVar1;

  psVar1 = uninitialized_copy<char_const*const*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
