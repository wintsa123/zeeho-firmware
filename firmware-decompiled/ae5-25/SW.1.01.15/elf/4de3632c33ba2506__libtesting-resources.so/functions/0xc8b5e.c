// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
// 地址：0xc8b5e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::__cxx11::string const*,
   std::default_delete<std::__cxx11::string const> > >::type const& std::get<0u,
   std::__cxx11::string const*, std::default_delete<std::__cxx11::string const>
   >(std::tuple<std::__cxx11::string const*, std::default_delete<std::__cxx11::string const> >
   const&) */

type * std::get<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
