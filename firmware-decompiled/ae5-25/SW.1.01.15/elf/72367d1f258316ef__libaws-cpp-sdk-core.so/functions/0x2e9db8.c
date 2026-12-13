// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
// 地址：0x2e9db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::
destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>
          (new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *this,
          STSAssumeRoleWebIdentityCredentialsProvider *param_1)

{
  destroy<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>(this,param_1);
  return;
}
