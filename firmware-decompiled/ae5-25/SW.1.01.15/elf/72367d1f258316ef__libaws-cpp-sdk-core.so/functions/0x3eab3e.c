// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x3eab3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::default_delete<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >*) const */

void __thiscall
std::
default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
::operator()(default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             *this,basic_string *param_1)

{
  if (param_1 != (basic_string *)0x0) {
    __cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::~basic_string
              ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
    operator_delete(param_1);
  }
  return;
}
