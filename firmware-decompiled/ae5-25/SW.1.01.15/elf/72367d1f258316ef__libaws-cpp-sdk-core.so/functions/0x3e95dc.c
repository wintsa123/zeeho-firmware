// 功能：按 CrtString 键从 JsonView 读取字符串值：先取 c_str() 后转发到 char const* 重载，返回 CrtString（缺失或非字符串时为空串）。
// 名称：GetString
// 地址：0x3e95dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetString(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

basic_string * Aws::Crt::JsonView::GetString(basic_string *param_1)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r2;

  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str(in_r2)
  ;
  GetString_abi_cxx11_((char *)param_1);
  return param_1;
}
