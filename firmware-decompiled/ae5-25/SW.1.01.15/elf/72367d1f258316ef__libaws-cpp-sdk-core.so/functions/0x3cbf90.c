// 功能：返回表达式 (param_2 - param_1 >> 3) * -0x55555555 的值。
// 名称：__distance<std::__cxx11::string_const*>
// 地址：0x3cbf90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<std::__cxx11::string const*>::difference_type
   std::__distance<std::__cxx11::string const*>(std::__cxx11::string const*, std::__cxx11::string
   const*, std::random_access_iterator_tag) */

int std::__distance<std::__cxx11::string_const*>(int param_1,int param_2)

{
  return (param_2 - param_1 >> 3) * -0x55555555;
}
