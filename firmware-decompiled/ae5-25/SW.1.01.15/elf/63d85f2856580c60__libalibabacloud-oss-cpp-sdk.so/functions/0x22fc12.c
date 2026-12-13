// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x22fc12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned int, std::allocator<unsigned int> >::_M_deallocate(unsigned int*,
   unsigned int) */

void __thiscall
std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::_M_deallocate
          (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1,uint param_2)

{
  if (param_1 != (uint *)0x0) {
    allocator_traits<std::allocator<unsigned_int>>::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
