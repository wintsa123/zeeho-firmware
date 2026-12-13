// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
// 地址：0x33420a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::_Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>
   >(Aws::Deleter<Aws::Client::XmlErrorMarshaller>&&) */

_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
_Tuple_impl<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
          (_Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> *this,Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>::
  _Head_base<Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
            ((_Head_base<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true> *)this,pDVar1);
  return this;
}
