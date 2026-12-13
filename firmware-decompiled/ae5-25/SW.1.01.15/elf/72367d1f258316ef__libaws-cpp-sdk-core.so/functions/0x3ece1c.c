// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x3ece1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::_M_allocate(unsigned
   int) */

undefined4 __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_allocate
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::allocate
                      ((StlAllocator *)this,param_1);
  }
  return uVar1;
}
