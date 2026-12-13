// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d2108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Utils::Crypto::Sha256HMAC*,
   Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> *
__thiscall
std::_Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
_Tuple_impl(_Tuple_impl<0u,Aws::Utils::Crypto::Sha256HMAC*,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
            *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>> *)this);
  _Head_base<0u,Aws::Utils::Crypto::Sha256HMAC*,false>::_Head_base
            ((_Head_base<0u,Aws::Utils::Crypto::Sha256HMAC*,false> *)this);
  return this;
}
