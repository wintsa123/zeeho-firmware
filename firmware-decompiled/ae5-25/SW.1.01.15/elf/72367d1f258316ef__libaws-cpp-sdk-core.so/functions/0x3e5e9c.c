// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::PrecalculatedHash>
// 地址：0x3e5e9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>
   >::destroy<Aws::Utils::Crypto::PrecalculatedHash>(std::allocator<Aws::Utils::Crypto::PrecalculatedHash>&,
   Aws::Utils::Crypto::PrecalculatedHash*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
     destroy<Aws::Utils::Crypto::PrecalculatedHash>(allocator *param_1,PrecalculatedHash *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::
  destroy<Aws::Utils::Crypto::PrecalculatedHash>
            ((new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *)param_1,param_2);
  return;
}
