// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>
// 地址：0x362e96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>
   >::destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>(std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>&,
   Aws::Utils::Crypto::Sha256OpenSSLImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>>::
     destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>(allocator *param_1,Sha256OpenSSLImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl>::
  destroy<Aws::Utils::Crypto::Sha256OpenSSLImpl>
            ((new_allocator<Aws::Utils::Crypto::Sha256OpenSSLImpl> *)param_1,param_2);
  return;
}
