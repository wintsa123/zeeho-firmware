// 功能：_Rb_tree<int,string>::_M_construct_node(piecewise)：在已分配节点值区构造存放 int 键与 string 值的 pair。
// 名称：_M_construct_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
// 地址：0x349754
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<int, std::pair<int const, std::__cxx11::string >,
   std::_Select1st<std::pair<int const, std::__cxx11::string > >, std::less<int>,
   std::allocator<std::pair<int const, std::__cxx11::string > >
   >::_M_construct_node<std::piecewise_construct_t const&, std::tuple<int const&>, std::tuple<>
   >(std::_Rb_tree_node<std::pair<int const, std::__cxx11::string > >*, std::piecewise_construct_t
   const&, std::tuple<int const&>&&, std::tuple<>&&) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_M_construct_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4
          )

{
  allocator *paVar1;
  pair *ppVar2;
  piecewise_construct_t *ppVar3;
  tuple *ptVar4;
  tuple *ptVar5;

  operator_new(0x2c,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>::_M_valptr
                             ((_Rb_tree_node<std::pair<int_const,std::__cxx11::string>> *)param_1);
  ppVar3 = forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar4 = forward<std::tuple<int_const&>>((type *)param_3);
  ptVar5 = forward<std::tuple<>>((type *)param_4);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>>>::
  construct<std::pair<int_const,std::__cxx11::string>,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
            (paVar1,ppVar2,ppVar3,ptVar4,ptVar5);
  return;
}
