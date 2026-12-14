// 功能：实现 emplace<char_const(&)[17],char_const(&)[6]>：处理相关业务逻辑；调用 char_const。
// 名称：emplace<char_const(&)[17],char_const(&)[6]>
// 地址：0x2c4cf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >::emplace<char
   const (&) [17], char const (&) [6]>(char const (&) [17], char const (&) [6]) */

char * std::
       map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       ::emplace<char_const(&)[17],char_const(&)[6]>(char *param_1,char *param_2)

{
  _func_forward_type_ptr_conflict13 **in_r2;
  _func_forward_type_ptr_conflict34 **in_r3;

  ::const(in_r2);
  ::const(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<char_const(&)[17],char_const(&)[6]>(param_1,param_2);
  return param_1;
}
