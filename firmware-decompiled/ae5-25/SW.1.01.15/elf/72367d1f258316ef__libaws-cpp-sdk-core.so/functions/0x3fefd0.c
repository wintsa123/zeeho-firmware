// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x3fefd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_host_address, Aws::Crt::StlAllocator<aws_host_address>
   >::_M_get_Tp_allocator() const */

_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> * __thiscall
std::_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_M_get_Tp_allocator
          (_Vector_base<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  return this;
}
