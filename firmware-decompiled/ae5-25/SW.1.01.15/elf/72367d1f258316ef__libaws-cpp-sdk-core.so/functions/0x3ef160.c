// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3ef160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_deallocate(aws_credentials_provider**, unsigned int) */

void __thiscall
std::_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_deallocate(_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
              *this,aws_credentials_provider **param_1,uint param_2)

{
  if (param_1 != (aws_credentials_provider **)0x0) {
    allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::deallocate
              ((StlAllocator *)this,param_1,param_2);
  }
  return;
}
