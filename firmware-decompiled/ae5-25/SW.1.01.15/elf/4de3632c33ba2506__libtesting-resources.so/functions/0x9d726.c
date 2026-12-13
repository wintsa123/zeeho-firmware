// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
// 地址：0x9d726
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> > >::type& std::get<0u, ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >(std::tuple<ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >&) */

type * std::get<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
