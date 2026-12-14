// 功能：用标准分配器构造进程凭据提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>>
// 地址：0x3b958e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::ProcessCredentialsProvider>
   std::allocate_shared<Aws::Auth::ProcessCredentialsProvider,
   std::allocator<Aws::Auth::ProcessCredentialsProvider>>(std::allocator<Aws::Auth::ProcessCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::ProcessCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::ProcessCredentialsProvider>>
            ((shared_ptr<Aws::Auth::ProcessCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
