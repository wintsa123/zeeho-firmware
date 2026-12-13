// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultAES_GCMFactory>
// 地址：0x35f2ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_GCMFactory>
   >::construct<DefaultAES_GCMFactory>(std::allocator<DefaultAES_GCMFactory>&,
   DefaultAES_GCMFactory*) */

void std::allocator_traits<std::allocator<DefaultAES_GCMFactory>>::construct<DefaultAES_GCMFactory>
               (allocator *param_1,DefaultAES_GCMFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_GCMFactory>::construct<DefaultAES_GCMFactory>
            ((new_allocator<DefaultAES_GCMFactory> *)param_1,param_2);
  return;
}
