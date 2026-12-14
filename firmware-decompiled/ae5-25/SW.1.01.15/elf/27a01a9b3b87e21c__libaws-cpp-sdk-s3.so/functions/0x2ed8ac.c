// 功能：实现 _M_create_node<char_const(&)[17],char_const(&)[6]>：初始化、分配或创建对象并建立所需关联；调用 char_const、_M_get_node。
// 名称：_M_create_node<char_const(&)[17],char_const(&)[6]>
// 地址：0x2ed8ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_create_node<char const (&) [17], char const (&) [6]>(char const
   (&) [17], char const (&) [6]) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_create_node<char_const(&)[17],char_const(&)[6]>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  _Rb_tree_node *p_Var3;

  p_Var3 = (_Rb_tree_node *)_M_get_node(this);
  cVar1 = ::const((_func_forward_type_ptr_conflict13 **)param_1);
  cVar2 = ::const((_func_forward_type_ptr_conflict34 **)param_2);
  _M_construct_node<char_const(&)[17],char_const(&)[6]>
            (this,p_Var3,(char *)(int)cVar1,(char *)(int)cVar2);
  return p_Var3;
}
