// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>
// 地址：0x35797c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
   std::allocate_shared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>(std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
   const&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl,std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>>
            ((shared_ptr<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl> *)param_1,in_r1);
  return param_1;
}
