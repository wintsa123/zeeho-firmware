// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>
// 地址：0x332642
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::tuple<Aws::Client::AWSErrorMarshaller*, Aws::Deleter<Aws::Client::AWSErrorMarshaller>, true>()
    */

tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>> * __thiscall
std::tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>,true>
          (tuple<Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
           *this)

{
  _Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::Client::AWSErrorMarshaller*,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
               *)this);
  return this;
}
