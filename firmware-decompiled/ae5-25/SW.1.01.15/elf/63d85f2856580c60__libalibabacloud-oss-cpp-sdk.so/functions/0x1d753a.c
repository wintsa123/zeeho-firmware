// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<void*>
// 地址：0x1d753a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<void*> >::destroy<void*>(std::allocator<void*>&,
   void**) */

void std::allocator_traits<std::allocator<void*>>::destroy<void*>(allocator *param_1,void **param_2)

{
  __gnu_cxx::new_allocator<void*>::destroy<void*>((void **)param_1);
  return;
}
