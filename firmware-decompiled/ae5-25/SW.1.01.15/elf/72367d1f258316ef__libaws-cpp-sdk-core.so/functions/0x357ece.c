// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
// 地址：0x357ece
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   std::allocate_shared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>(std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>
   const&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>
            ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)param_1,in_r1);
  return param_1;
}
