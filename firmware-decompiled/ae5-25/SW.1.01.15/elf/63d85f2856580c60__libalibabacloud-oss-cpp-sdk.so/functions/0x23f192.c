// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<long>
// 地址：0x23f192
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<long> >::destroy<long>(std::allocator<long>&, long*) */

void std::allocator_traits<std::allocator<long>>::destroy<long>(allocator *param_1,long *param_2)

{
  __gnu_cxx::new_allocator<long>::destroy<long>((long *)param_1);
  return;
}
