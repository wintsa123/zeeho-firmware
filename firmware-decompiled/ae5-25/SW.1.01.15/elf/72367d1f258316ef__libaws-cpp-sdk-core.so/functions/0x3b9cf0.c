// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3b9cf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::_Tuple_impl() */

_Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
* __thiscall
std::
_Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
::_Tuple_impl(_Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *)this);
  _Head_base<0u,Aws::Internal::STSCredentialsClient*,false>::_Head_base
            ((_Head_base<0u,Aws::Internal::STSCredentialsClient*,false> *)this);
  return this;
}
