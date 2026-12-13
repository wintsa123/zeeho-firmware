// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<unsigned_char>
// 地址：0x1a5a04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned char> >::destroy<unsigned
   char>(std::allocator<unsigned char>&, unsigned char*) */

void std::allocator_traits<std::allocator<unsigned_char>>::destroy<unsigned_char>
               (allocator *param_1,uchar *param_2)

{
  __gnu_cxx::new_allocator<unsigned_char>::destroy<unsigned_char>((uchar *)param_1);
  return;
}
