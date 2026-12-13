// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x333a08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<Aws::Client::AWSErrorMarshaller*,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> > >::type& std::get<1u,
   Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >(std::tuple<Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller> >&)
    */

type * std::get<1u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                 (tuple *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>((_Tuple_impl *)param_1);
  return (type *)pDVar1;
}
