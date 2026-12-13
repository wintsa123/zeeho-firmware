// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<DefaultAES_GCMFactory>
// 地址：0x362ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_GCMFactory>
   >::destroy<DefaultAES_GCMFactory>(std::allocator<DefaultAES_GCMFactory>&, DefaultAES_GCMFactory*)
    */

void std::allocator_traits<std::allocator<DefaultAES_GCMFactory>>::destroy<DefaultAES_GCMFactory>
               (allocator *param_1,DefaultAES_GCMFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_GCMFactory>::destroy<DefaultAES_GCMFactory>
            ((new_allocator<DefaultAES_GCMFactory> *)param_1,param_2);
  return;
}
