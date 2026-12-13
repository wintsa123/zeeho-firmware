// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
// 地址：0x362d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   >::destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&,
   Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>::
     destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
               (allocator *param_1,SecureRandomBytes_OpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
  destroy<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)param_1,param_2);
  return;
}
