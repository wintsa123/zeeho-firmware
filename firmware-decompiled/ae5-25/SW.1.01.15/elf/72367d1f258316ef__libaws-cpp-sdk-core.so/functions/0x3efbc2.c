// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x3efbc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_get_Tp_allocator() const */

_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *
__thiscall
std::_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_get_Tp_allocator(_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                    *this)

{
  return this;
}
