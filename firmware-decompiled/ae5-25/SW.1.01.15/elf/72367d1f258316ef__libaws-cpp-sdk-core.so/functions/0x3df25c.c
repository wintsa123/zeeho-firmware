// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32C>
// 地址：0x3df25c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32C>
   >::construct<Aws::Utils::Crypto::CRC32C>(std::allocator<Aws::Utils::Crypto::CRC32C>&,
   Aws::Utils::Crypto::CRC32C*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32C>>::
     construct<Aws::Utils::Crypto::CRC32C>(allocator *param_1,CRC32C *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::construct<Aws::Utils::Crypto::CRC32C>
            ((new_allocator<Aws::Utils::Crypto::CRC32C> *)param_1,param_2);
  return;
}
