// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
// 地址：0x9ee6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::__cxx11::stringstream*,
   std::default_delete<std::__cxx11::stringstream > > >::type& std::get<1u,
   std::__cxx11::stringstream*, std::default_delete<std::__cxx11::stringstream >
   >(std::tuple<std::__cxx11::stringstream*, std::default_delete<std::__cxx11::stringstream > >&) */

type * std::get<1u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
                 (tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<std::__cxx11::stringstream>>((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
