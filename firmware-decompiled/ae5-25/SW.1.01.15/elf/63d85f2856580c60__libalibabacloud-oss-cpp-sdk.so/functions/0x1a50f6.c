// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x1a50f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char> >::_M_deallocate(unsigned char*,
   unsigned int) */

void __thiscall
std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
          (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1,
          uint param_2)

{
  if (param_1 != (uchar *)0x0) {
    allocator_traits<std::allocator<unsigned_char>>::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
