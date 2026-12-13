// 功能：_Vector_base：返回容器使用的分配器。
// 名称：get_allocator
// 地址：0x2ec5ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<unsigned char, std::allocator<unsigned char> >::get_allocator() const */

allocator * std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::get_allocator(void)

{
  allocator *in_r0;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<unsigned_char>::allocator(in_r0);
  return in_r0;
}
