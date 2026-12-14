// 功能：销毁 JsonView 红黑树节点的值对象但保留节点内存。
// 名称：_M_destroy_node
// 地址：0x36ad2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                              *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>(paVar1,ppVar2);
  return;
}
