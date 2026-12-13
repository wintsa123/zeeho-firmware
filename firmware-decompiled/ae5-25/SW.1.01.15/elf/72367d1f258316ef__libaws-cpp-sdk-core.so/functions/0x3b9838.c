// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>
// 地址：0x3b9838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider>
   std::allocate_shared<Aws::Auth::InstanceProfileCredentialsProvider,
   std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>(std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>
            ((shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
