// 功能：字符串映射的双字符串 emplace 模板：转发 key 与 value，在红黑树中构造节点并返回插入结果。
// 名称：emplace<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3b4490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   bool> std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::emplace<std::__cxx11::string, std::__cxx11::string >(std::__cxx11::string&&,
   std::__cxx11::string&&) */

string * std::
         map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::emplace<std::__cxx11::string,std::__cxx11::string>(string *param_1,string *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::__cxx11::string>(in_r2);
  forward<std::__cxx11::string>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::__cxx11::string,std::__cxx11::string>(param_1,param_2);
  return param_1;
}
