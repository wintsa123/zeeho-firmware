// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Crypto::Sha256,std::allocator<Aws::Utils::Crypto::Sha256>>
// 地址：0x3c1c6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::Sha256> std::allocate_shared<Aws::Utils::Crypto::Sha256,
   std::allocator<Aws::Utils::Crypto::Sha256>>(std::allocator<Aws::Utils::Crypto::Sha256> const&) */

allocator *
std::allocate_shared<Aws::Utils::Crypto::Sha256,std::allocator<Aws::Utils::Crypto::Sha256>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Crypto::Sha256>::shared_ptr<std::allocator<Aws::Utils::Crypto::Sha256>>
            ((shared_ptr<Aws::Utils::Crypto::Sha256> *)param_1,in_r1);
  return param_1;
}
