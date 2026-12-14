// 功能：为 std::string→std::string 分配并构造一个红黑树新节点：_M_get_node 取得内存后以给定实参构造值对，异常时回收节点。
// 名称：_M_create_node<std::__cxx11::string_const&>
// 地址：0x3d83b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::__cxx11::string >* std::_Rb_tree<std::__cxx11::string,
   std::__cxx11::string, std::_Identity<std::__cxx11::string >, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::_M_create_node<std::__cxx11::string
   const&>(std::__cxx11::string const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_create_node<std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1)

{
  _Rb_tree_node *p_Var1;
  string *psVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  _M_construct_node<std::__cxx11::string_const&>(this,p_Var1,psVar2);
  return p_Var1;
}
