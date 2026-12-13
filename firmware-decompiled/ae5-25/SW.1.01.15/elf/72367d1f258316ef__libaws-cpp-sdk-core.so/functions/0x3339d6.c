// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
// 地址：0x3339d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::tuple<Aws::Client::AWSErrorMarshaller*&, Aws::Deleter<Aws::Client::JsonErrorMarshaller>,
   true>(Aws::Client::AWSErrorMarshaller*&, Aws::Deleter<Aws::Client::JsonErrorMarshaller>&&) */

tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> * __thiscall
std::tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
tuple<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
          (tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller **param_1,Deleter *param_2)

{
  AWSErrorMarshaller **ppAVar1;
  Deleter *pDVar2;

  ppAVar1 = forward<Aws::Client::AWSErrorMarshaller*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>((type *)param_2);
  _Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  _Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
            ((_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
              *)this,ppAVar1,pDVar2);
  return this;
}
