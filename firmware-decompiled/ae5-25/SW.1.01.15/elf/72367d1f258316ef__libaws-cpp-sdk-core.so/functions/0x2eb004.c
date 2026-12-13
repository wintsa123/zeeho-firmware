// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x2eb004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::
destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
          (new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *this,
          EnvironmentAWSCredentialsProvider *param_1)

{
  destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>(this,param_1);
  return;
}
