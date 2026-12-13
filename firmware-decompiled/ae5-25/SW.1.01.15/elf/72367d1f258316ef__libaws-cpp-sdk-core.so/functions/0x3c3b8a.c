// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3c3b8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::Internal::STSCredentialsClient> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *this)

{
  _Head_base<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true> *)this);
  return this;
}
