// 功能：在已分配的 _Rb_tree_node 上以实参（std::pair<std::string const, Aws::Config::Profile> const&）就地构造节点值 std::pair<std::string const, Aws::Config::Profile>（键类型 std::string），随即 forward 参数给 allocator_traits::construct，不在此处释放节点。
// 名称：_M_construct_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
// 地址：0x3d994e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Config::Profile>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile> >
   >::_M_construct_node<std::pair<std::__cxx11::string const, Aws::Config::Profile>
   const&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*,
   std::pair<std::__cxx11::string const, Aws::Config::Profile> const&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_M_construct_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x208,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                              *)param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     ((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
            (paVar1,ppVar2,ppVar3);
  return;
}
