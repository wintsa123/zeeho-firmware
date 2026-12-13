// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<void*,void*const&>
// 地址：0x1d7554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<void*> >::construct<void*, void*
   const&>(std::allocator<void*>&, void**, void* const&) */

void std::allocator_traits<std::allocator<void*>>::construct<void*,void*const&>
               (allocator *param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = forward<void*const&>((type *)param_3);
  __gnu_cxx::new_allocator<void*>::construct<void*,void*const&>
            ((new_allocator<void*> *)param_1,param_2,ppvVar1);
  return;
}
