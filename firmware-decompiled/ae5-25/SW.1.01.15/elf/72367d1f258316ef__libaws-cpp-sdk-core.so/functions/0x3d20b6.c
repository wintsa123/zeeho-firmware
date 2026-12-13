// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d20b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Utils::Crypto::Sha256*, Aws::Deleter<Aws::Utils::Crypto::Sha256>
   >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>> * __thiscall
std::_Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
_Tuple_impl(_Tuple_impl<0u,Aws::Utils::Crypto::Sha256*,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
            *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *)this);
  _Head_base<0u,Aws::Utils::Crypto::Sha256*,false>::_Head_base
            ((_Head_base<0u,Aws::Utils::Crypto::Sha256*,false> *)this);
  return this;
}
