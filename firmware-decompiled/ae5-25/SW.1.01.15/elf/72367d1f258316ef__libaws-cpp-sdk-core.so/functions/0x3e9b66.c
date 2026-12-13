// 功能：功能未能确认；可见对 c_str、GetArray 的调用。
// 名称：GetArray
// 地址：0x3e9b66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetArray(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

basic_string * Aws::Crt::JsonView::GetArray(basic_string *param_1)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r2;

  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str(in_r2)
  ;
  GetArray((char *)param_1);
  return param_1;
}
