// 功能：按键（CrtString）在 JsonView 对象中查找子对象并复制为 JsonObject：找到时用 aws_json_value* 构造 JsonObject，否则返回空 JsonObject。
// 名称：GetJsonObjectCopy
// 地址：0x3e9aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetJsonObjectCopy(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) const */

basic_string * Aws::Crt::JsonView::GetJsonObjectCopy(basic_string *param_1)

{
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r2;

  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str(in_r2)
  ;
  GetJsonObjectCopy((char *)param_1);
  return param_1;
}
