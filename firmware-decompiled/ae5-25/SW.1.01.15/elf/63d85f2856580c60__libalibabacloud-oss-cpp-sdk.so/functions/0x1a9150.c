// 功能：_Vector_base：返回容器使用的分配器。
// 名称：get_allocator
// 地址：0x1a9150
// 组件：libalibabacloud-oss-cpp-sdk.so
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
