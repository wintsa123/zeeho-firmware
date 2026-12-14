// 功能：在已分配的 _Rb_tree_node 上以实参（std::pair<int const, std::pair<std::string, std::string > > const&）就地构造节点值 std::pair<int const, std::pair<std::string, std::string > >（键类型 int），随即 forward 参数给 allocator_traits::construct，不在此处释放节点。
// 名称：_M_construct_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x3de764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string
   > >, std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   > >, std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_M_construct_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&>(std::_Rb_tree_node<std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > > >*, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_M_construct_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x44,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                   ::_M_valptr((_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                                *)param_1);
  ppVar3 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>>
  ::
  construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
            (paVar1,ppVar2,ppVar3);
  return;
}
