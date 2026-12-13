// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2d6d04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::thread*, Aws::Deleter<std::thread> >::_Tuple_impl() */

_Tuple_impl<0u,std::thread*,Aws::Deleter<std::thread>> * __thiscall
std::_Tuple_impl<0u,std::thread*,Aws::Deleter<std::thread>>::_Tuple_impl
          (_Tuple_impl<0u,std::thread*,Aws::Deleter<std::thread>> *this)

{
  _Tuple_impl<1u,Aws::Deleter<std::thread>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<std::thread>> *)this);
  _Head_base<0u,std::thread*,false>::_Head_base((_Head_base<0u,std::thread*,false> *)this);
  return this;
}
