// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x362f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>
   >::destroy<Aws::Utils::Crypto::CRC32Impl>(std::allocator<Aws::Utils::Crypto::CRC32Impl>&,
   Aws::Utils::Crypto::CRC32Impl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>>::
     destroy<Aws::Utils::Crypto::CRC32Impl>(allocator *param_1,CRC32Impl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::destroy<Aws::Utils::Crypto::CRC32Impl>
            ((new_allocator<Aws::Utils::Crypto::CRC32Impl> *)param_1,param_2);
  return;
}
