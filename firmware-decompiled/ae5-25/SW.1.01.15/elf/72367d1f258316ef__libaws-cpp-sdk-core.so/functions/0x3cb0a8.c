// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
// 地址：0x3cb0a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> > >::type& std::get<1u,
   Aws::Internal::STSCredentialsClient*, Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >(std::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >&) */

type * std::
       get<1u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                 (tuple *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                     ((_Tuple_impl *)param_1);
  return (type *)pDVar1;
}
