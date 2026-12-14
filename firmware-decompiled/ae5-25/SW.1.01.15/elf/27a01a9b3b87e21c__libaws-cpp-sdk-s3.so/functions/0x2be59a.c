// 功能：实现 emplace<char_const(&)[26],std::__cxx11::string>：处理相关业务逻辑；调用 char_const。
// 名称：emplace<char_const(&)[26],std::__cxx11::string>
// 地址：0x2be59a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >::emplace<char
   const (&) [26], std::__cxx11::string >(char const (&) [26], std::__cxx11::string&&) */

char * std::
       map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::emplace<char_const(&)[26],std::__cxx11::string>(char *param_1,string *param_2)

{
  _func_forward_type_ptr_conflict31 **in_r2;
  type *in_r3;

  ::const(in_r2);
  forward<std::__cxx11::string>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<char_const(&)[26],std::__cxx11::string>(param_1,param_2);
  return param_1;
}
