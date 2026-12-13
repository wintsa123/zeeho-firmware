// 功能：功能未能确认；可见对 _M_get_Node_allocator、_M_valptr 的调用。
// 名称：_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x36ad9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >
   >::_M_construct_node<std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>
   >(std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView> >*,
   std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
::_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x2c,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                              *)param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
            (paVar1,ppVar2,ppVar3);
  return;
}
