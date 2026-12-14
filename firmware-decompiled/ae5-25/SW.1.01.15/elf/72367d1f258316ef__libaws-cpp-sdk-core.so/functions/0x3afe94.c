// 功能：分配并构造空签名器共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Client::AWSNullSigner>
// 地址：0x3afe94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSNullSigner> Aws::MakeShared<Aws::Client::AWSNullSigner>(char
   const*) */

char * Aws::MakeShared<Aws::Client::AWSNullSigner>(char *param_1)

{
  allocator<Aws::Client::AWSNullSigner> aaStack_c [4];

  std::allocator<Aws::Client::AWSNullSigner>::allocator(aaStack_c);
  std::allocate_shared<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::AWSNullSigner>::~allocator(aaStack_c);
  return param_1;
}
