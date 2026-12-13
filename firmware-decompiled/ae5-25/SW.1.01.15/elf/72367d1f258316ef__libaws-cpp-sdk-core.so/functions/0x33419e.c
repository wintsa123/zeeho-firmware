// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x33419e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Client::XmlErrorMarshaller*,
   Aws::Deleter<Aws::Client::XmlErrorMarshaller> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>> *
__thiscall
std::_Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
::_Tuple_impl(_Tuple_impl<0u,Aws::Client::XmlErrorMarshaller*,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Client::XmlErrorMarshaller>> *)this);
  _Head_base<0u,Aws::Client::XmlErrorMarshaller*,false>::_Head_base
            ((_Head_base<0u,Aws::Client::XmlErrorMarshaller*,false> *)this);
  return this;
}
