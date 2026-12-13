// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32>
// 地址：0x3e5e6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32>
   >::destroy<Aws::Utils::Crypto::CRC32>(std::allocator<Aws::Utils::Crypto::CRC32>&,
   Aws::Utils::Crypto::CRC32*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32>>::
     destroy<Aws::Utils::Crypto::CRC32>(allocator *param_1,CRC32 *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32>::destroy<Aws::Utils::Crypto::CRC32>
            ((new_allocator<Aws::Utils::Crypto::CRC32> *)param_1,param_2);
  return;
}
