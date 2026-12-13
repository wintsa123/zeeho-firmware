// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa036c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<char const*, std::__cxx11::string >, std::pair<char const*,
   std::__cxx11::string > >(std::pair<char const*, std::__cxx11::string >*, std::pair<char const*,
   std::__cxx11::string >&&) */

void std::
     _Construct<std::pair<char_const*,std::__cxx11::string>,std::pair<char_const*,std::__cxx11::string>>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<char_const*,std::__cxx11::string> *this;

  ppVar1 = forward<std::pair<char_const*,std::__cxx11::string>>((type *)param_2);
  this = operator_new(0x1c,param_1);
  pair<char_const*,std::__cxx11::string>::pair(this,ppVar1);
  return;
}
