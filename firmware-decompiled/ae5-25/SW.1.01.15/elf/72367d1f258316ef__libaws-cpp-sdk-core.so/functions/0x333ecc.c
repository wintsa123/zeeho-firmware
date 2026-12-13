// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
// 地址：0x333ecc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Client::AWSErrorMarshaller*,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller> >::_Tuple_impl<Aws::Client::AWSErrorMarshaller*&,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller>, void>(Aws::Client::AWSErrorMarshaller*&,
   Aws::Deleter<Aws::Client::JsonErrorMarshaller>&&) */

_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *
__thiscall
std::_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
::_Tuple_impl<Aws::Client::AWSErrorMarshaller*&,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,void>
          (_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this,AWSErrorMarshaller **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  AWSErrorMarshaller **ppAVar2;

  pDVar1 = forward<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  _Tuple_impl<Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *)this,pDVar1);
  ppAVar2 = forward<Aws::Client::AWSErrorMarshaller*&>((type *)param_1);
  _Head_base<0u,Aws::Client::AWSErrorMarshaller*,false>::
  _Head_base<Aws::Client::AWSErrorMarshaller*&>
            ((_Head_base<0u,Aws::Client::AWSErrorMarshaller*,false> *)this,ppAVar2);
  return this;
}
