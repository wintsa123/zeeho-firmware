// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x2fc778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>>::
     construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
               (allocator *param_1,STSAssumeRoleWebIdentityCredentialsProvider *param_2)

{
  construct<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(param_1,param_2);
  return;
}
