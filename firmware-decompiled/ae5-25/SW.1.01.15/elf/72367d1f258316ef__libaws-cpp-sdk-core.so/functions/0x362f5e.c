// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
// 地址：0x362f5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>
   >::destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>(std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>&,
   Aws::Utils::Crypto::MD5OpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>::
     destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>(allocator *param_1,MD5OpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>::
  destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::MD5OpenSSLImpl> *)param_1,param_2);
  return;
}
