// 功能：_Rb_tree<string, DocumentView>::_M_construct_node(pair&&)：在节点值区就地构造 pair<const string, DocumentView>。
// 名称：_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x348954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >
   >::_M_construct_node<std::pair<std::__cxx11::string, Aws::Utils::DocumentView>
   >(std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >*,
   std::pair<std::__cxx11::string, Aws::Utils::DocumentView>&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x2c,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>
                              *)param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
            (paVar1,ppVar2,ppVar3);
  return;
}
