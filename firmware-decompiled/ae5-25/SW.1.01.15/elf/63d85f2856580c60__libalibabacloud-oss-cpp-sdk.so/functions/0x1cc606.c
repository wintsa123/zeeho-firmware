// 功能：实现 _M_create_node<std::__cxx11::string>：初始化、分配或创建对象并建立所需关联；调用 _M_create_node<std::__cxx11::string >、std::allocator<std::__cxx11::string>> ::_M_create_node<std::__cxx11::string>、_M_get_node、_M_construct_node<std::__cxx11::string>。
// 名称：_M_create_node<std::__cxx11::string>
// 地址：0x1cc606
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::__cxx11::string >* std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_create_node<std::__cxx11::string
   >(std::__cxx11::string&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_create_node<std::__cxx11::string>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1)

{
  _Rb_tree_node *p_Var1;
  string *psVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  psVar2 = forward<std::__cxx11::string>((type *)param_1);
  _M_construct_node<std::__cxx11::string>(this,p_Var1,psVar2);
  return p_Var1;
}
