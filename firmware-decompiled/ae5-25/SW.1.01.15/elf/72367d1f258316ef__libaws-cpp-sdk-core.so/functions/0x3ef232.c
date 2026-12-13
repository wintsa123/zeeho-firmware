// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x3ef232
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_allocate(unsigned int) */

undefined4 __thiscall
std::_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_allocate(_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
            *this,uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<Aws::Crt::StlAllocator<aws_credentials_provider*>>::allocate
                      ((StlAllocator *)this,param_1);
  }
  return uVar1;
}
