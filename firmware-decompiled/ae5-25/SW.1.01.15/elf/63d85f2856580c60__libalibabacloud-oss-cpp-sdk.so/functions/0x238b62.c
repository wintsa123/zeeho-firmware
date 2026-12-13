// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,bool*,std::default_delete<bool[]>>
// 地址：0x238b62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<bool*, std::default_delete<bool []> > >::type const&
   std::get<0u, bool*, std::default_delete<bool []> >(std::tuple<bool*, std::default_delete<bool []>
   > const&) */

type * std::get<0u,bool*,std::default_delete<bool[]>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,bool*,std::default_delete<bool[]>>((_Tuple_impl *)param_1);
  return ptVar1;
}
