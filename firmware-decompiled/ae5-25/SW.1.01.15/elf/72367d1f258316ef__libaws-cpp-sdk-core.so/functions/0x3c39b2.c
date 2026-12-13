// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3c39b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> *this)

{
  _Head_base<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>,true> *)this);
  return this;
}
