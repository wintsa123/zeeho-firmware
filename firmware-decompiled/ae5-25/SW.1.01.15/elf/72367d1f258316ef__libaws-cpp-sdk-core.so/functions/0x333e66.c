// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
// 地址：0x333e66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Client::JsonErrorMarshaller*, Aws::Deleter<Aws::Client::JsonErrorMarshaller>
   >::tuple<Aws::Client::JsonErrorMarshaller*, Aws::Deleter<Aws::Client::JsonErrorMarshaller>,
   true>() */

tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>> * __thiscall
std::tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>,true>
          (tuple<Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
           *this)

{
  _Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>::
  _Tuple_impl((_Tuple_impl<0u,Aws::Client::JsonErrorMarshaller*,Aws::Deleter<Aws::Client::JsonErrorMarshaller>>
               *)this);
  return this;
}
