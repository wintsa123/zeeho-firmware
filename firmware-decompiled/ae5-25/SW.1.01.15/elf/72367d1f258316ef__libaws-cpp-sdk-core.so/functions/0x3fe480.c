// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x3fe480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  Aws::Crt::StlAllocator<aws_host_address>::~StlAllocator((StlAllocator<aws_host_address> *)this);
  return this;
}
