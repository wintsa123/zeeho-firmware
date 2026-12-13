// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::thread::_State*,std::default_delete<std::thread::_State>>
// 地址：0x21991e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<std::thread::_State*, std::default_delete<std::thread::_State>
   > >::type& std::get<1u, std::thread::_State*, std::default_delete<std::thread::_State>
   >(std::tuple<std::thread::_State*, std::default_delete<std::thread::_State> >&) */

type * std::get<1u,std::thread::_State*,std::default_delete<std::thread::_State>>(tuple *param_1)

{
  default_delete *pdVar1;

  pdVar1 = __get_helper<1u,std::default_delete<std::thread::_State>>((_Tuple_impl *)param_1);
  return (type *)pdVar1;
}
