// 功能：实现 emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>：处理相关业务逻辑；调用 emplace<std::__cxx11::string const&, std::__cxx11::string const&>、_M_emplace_unique<std::__cxx11::string_const&,std::__cxx11::string_const&>。
// 名称：emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2bc2d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::emplace<std::__cxx11::string const&, std::__cxx11::string const&>(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::
         map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                   (string *param_1,string *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::__cxx11::string_const&>(in_r2);
  forward<std::__cxx11::string_const&>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::__cxx11::string_const&,std::__cxx11::string_const&>(param_1,param_2);
  return param_1;
}
