// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::Sha256>
// 地址：0x3df368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256>
   >::construct<Aws::Utils::Crypto::Sha256>(std::allocator<Aws::Utils::Crypto::Sha256>&,
   Aws::Utils::Crypto::Sha256*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256>>::
     construct<Aws::Utils::Crypto::Sha256>(allocator *param_1,Sha256 *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256>::construct<Aws::Utils::Crypto::Sha256>
            ((new_allocator<Aws::Utils::Crypto::Sha256> *)param_1,param_2);
  return;
}
