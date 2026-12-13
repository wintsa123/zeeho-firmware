// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<long_const,long>,std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
// 地址：0x24753c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long const, long> >
   >::construct<std::pair<long const, long>, std::piecewise_construct_t const&, std::tuple<long
   const&>, std::tuple<> >(std::pair<long const, long>*, std::piecewise_construct_t const&,
   std::tuple<long const&>&&, std::tuple<>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::
construct<std::pair<long_const,long>,std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
          (new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *this,pair *param_1,
          piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  tuple *ptVar1;
  pair<long_const,long> *ppVar2;
  undefined1 local_1c;
  tuple<long_const&> atStack_18 [4];
  undefined1 local_14;

  std::forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar1 = std::forward<std::tuple<long_const&>>((type *)param_3);
  std::tuple<long_const&>::tuple(atStack_18,ptVar1);
  std::forward<std::tuple<>>((type *)param_4);
  ppVar2 = operator_new(8,param_1);
  std::pair<long_const,long>::pair<long_const&>(ppVar2,local_1c,atStack_18,local_14);
  return;
}
