// 功能：用标准分配器构造空签名器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>>
// 地址：0x3ba64c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSNullSigner> std::allocate_shared<Aws::Client::AWSNullSigner,
   std::allocator<Aws::Client::AWSNullSigner>>(std::allocator<Aws::Client::AWSNullSigner> const&) */

allocator *
std::allocate_shared<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::AWSNullSigner>::shared_ptr<std::allocator<Aws::Client::AWSNullSigner>>
            ((shared_ptr<Aws::Client::AWSNullSigner> *)param_1,in_r1);
  return param_1;
}
