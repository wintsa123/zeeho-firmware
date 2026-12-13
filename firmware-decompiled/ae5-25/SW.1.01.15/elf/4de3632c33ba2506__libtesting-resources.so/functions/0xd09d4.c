// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,unsigned_int>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
// 地址：0xd09d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, unsigned int> > > >::construct<std::pair<std::__cxx11::string const, unsigned int>,
   std::piecewise_construct_t const&, std::tuple<std::__cxx11::string const&>, std::tuple<>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int> > >&,
   std::pair<std::__cxx11::string const, unsigned int>*, std::piecewise_construct_t const&,
   std::tuple<std::__cxx11::string const&>&&, std::tuple<>&&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,unsigned_int>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
               (allocator *param_1,pair *param_2,piecewise_construct_t *param_3,tuple *param_4,
               tuple *param_5)

{
  piecewise_construct_t *ppVar1;
  tuple *ptVar2;
  tuple *ptVar3;

  ppVar1 = forward<std::piecewise_construct_t_const&>((type *)param_3);
  ptVar2 = forward<std::tuple<std::__cxx11::string_const&>>((type *)param_4);
  ptVar3 = forward<std::tuple<>>((type *)param_5);
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
  construct<std::pair<std::__cxx11::string_const,unsigned_int>,std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *)param_1,param_2,ppVar1,ptVar2,ptVar3);
  return;
}
