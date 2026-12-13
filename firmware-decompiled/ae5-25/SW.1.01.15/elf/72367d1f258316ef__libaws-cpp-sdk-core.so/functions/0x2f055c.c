// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x2f055c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>::
     destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
               (allocator *param_1,STSAssumeRoleWebIdentityCredentialsProvider *param_2)

{
  destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(param_1,param_2);
  return;
}
