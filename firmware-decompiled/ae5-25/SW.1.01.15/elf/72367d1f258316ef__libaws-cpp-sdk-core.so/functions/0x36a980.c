// 功能：功能未能确认；可见对 _M_destroy_node、_M_put_node 的调用。
// 名称：_M_drop_node
// 地址：0x36a980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   >::_M_drop_node(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::_M_drop_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
               *this,_Rb_tree_node *param_1)

{
  _M_destroy_node(this,param_1);
  _M_put_node(this,param_1);
  return;
}
