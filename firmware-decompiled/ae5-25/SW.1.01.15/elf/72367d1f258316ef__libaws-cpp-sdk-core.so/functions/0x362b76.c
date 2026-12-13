// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<DefaultAES_KeyWrapFactory>
// 地址：0x362b76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>
   >::destroy<DefaultAES_KeyWrapFactory>(std::allocator<DefaultAES_KeyWrapFactory>&,
   DefaultAES_KeyWrapFactory*) */

void std::allocator_traits<std::allocator<DefaultAES_KeyWrapFactory>>::
     destroy<DefaultAES_KeyWrapFactory>(allocator *param_1,DefaultAES_KeyWrapFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::destroy<DefaultAES_KeyWrapFactory>
            ((new_allocator<DefaultAES_KeyWrapFactory> *)param_1,param_2);
  return;
}
