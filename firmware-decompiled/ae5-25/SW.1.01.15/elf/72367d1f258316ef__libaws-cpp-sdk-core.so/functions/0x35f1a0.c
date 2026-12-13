// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<DefaultAES_CTRFactory>
// 地址：0x35f1a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<DefaultAES_CTRFactory>
   >::construct<DefaultAES_CTRFactory>(std::allocator<DefaultAES_CTRFactory>&,
   DefaultAES_CTRFactory*) */

void std::allocator_traits<std::allocator<DefaultAES_CTRFactory>>::construct<DefaultAES_CTRFactory>
               (allocator *param_1,DefaultAES_CTRFactory *param_2)

{
  __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::construct<DefaultAES_CTRFactory>
            ((new_allocator<DefaultAES_CTRFactory> *)param_1,param_2);
  return;
}
