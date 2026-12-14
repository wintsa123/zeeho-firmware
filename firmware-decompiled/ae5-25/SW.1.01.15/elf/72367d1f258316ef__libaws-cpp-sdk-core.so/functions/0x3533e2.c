// 功能：basic_string::_M_construct_aux<char const*>：把 const char* 首尾区间转发给 _M_construct 的迭代器版本以初始化字符串内容。
// 名称：_M_construct_aux<char_const*>
// 地址：0x3533e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct_aux<char const*>(char const*, char const*, std::__false_type) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
     _M_construct_aux<char_const*>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<char_const*>(param_1,param_2,param_3);
  return;
}
