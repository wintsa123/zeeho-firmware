// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
// 地址：0x9d7c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> > >::type& std::get<1u, ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >(std::tuple<ExactTestMemorySystem*,
   std::default_delete<ExactTestMemorySystem> >&) */

type * std::get<1u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<ExactTestMemorySystem>>((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
