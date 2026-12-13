// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<unsigned_int>
// 地址：0x2339aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned int> >::destroy<unsigned
   int>(std::allocator<unsigned int>&, unsigned int*) */

void std::allocator_traits<std::allocator<unsigned_int>>::destroy<unsigned_int>
               (allocator *param_1,uint *param_2)

{
  __gnu_cxx::new_allocator<unsigned_int>::destroy<unsigned_int>((uint *)param_1);
  return;
}
