// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
// 地址：0x3cb0c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> > >::type const& std::get<0u,
   Aws::Internal::STSCredentialsClient*, Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >(std::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> > const&) */

type * std::
       get<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
