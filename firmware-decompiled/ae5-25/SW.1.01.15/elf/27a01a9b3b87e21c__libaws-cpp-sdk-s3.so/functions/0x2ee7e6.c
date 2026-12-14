// 功能：实现 _M_create_node<char_const(&)[44],std::__cxx11::string_const&>：初始化、分配或创建对象并建立所需关联；调用 char_const、_M_get_node。
// 名称：_M_create_node<char_const(&)[44],std::__cxx11::string_const&>
// 地址：0x2ee7e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_create_node<char const (&) [44], std::__cxx11::string const&>(char
   const (&) [44], std::__cxx11::string const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_create_node<char_const(&)[44],std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,char *param_1,string *param_2)

{
  char cVar1;
  _Rb_tree_node *p_Var2;
  string *psVar3;

  p_Var2 = (_Rb_tree_node *)_M_get_node(this);
  cVar1 = ::const((_func_forward_type_ptr_conflict23 **)param_1);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_2);
  _M_construct_node<char_const(&)[44],std::__cxx11::string_const&>
            (this,p_Var2,(char *)(int)cVar1,psVar3);
  return p_Var2;
}
