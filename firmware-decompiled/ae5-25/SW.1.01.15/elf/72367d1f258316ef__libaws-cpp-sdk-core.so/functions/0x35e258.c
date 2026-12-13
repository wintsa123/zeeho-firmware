// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x35e258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
   >::construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>&,
   Aws::Utils::Crypto::Sha256HMACOpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>::
     construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
               (allocator *param_1,Sha256HMACOpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::
  construct<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *)param_1,param_2);
  return;
}
