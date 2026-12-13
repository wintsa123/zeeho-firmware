// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x35de28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>
   >::construct<Aws::Utils::Crypto::CRC32Impl>(std::allocator<Aws::Utils::Crypto::CRC32Impl>&,
   Aws::Utils::Crypto::CRC32Impl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32Impl>>::
     construct<Aws::Utils::Crypto::CRC32Impl>(allocator *param_1,CRC32Impl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::construct<Aws::Utils::Crypto::CRC32Impl>
            ((new_allocator<Aws::Utils::Crypto::CRC32Impl> *)param_1,param_2);
  return;
}
