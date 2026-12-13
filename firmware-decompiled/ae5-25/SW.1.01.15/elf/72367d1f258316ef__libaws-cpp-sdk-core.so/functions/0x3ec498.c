// 功能：basic_string：比较两个值并返回比较结果。
// 名称：_S_compare
// 地址：0x3ec498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_S_compare(unsigned int, unsigned int) */

int std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_S_compare
              (uint param_1,uint param_2)

{
  return param_1 - param_2;
}
