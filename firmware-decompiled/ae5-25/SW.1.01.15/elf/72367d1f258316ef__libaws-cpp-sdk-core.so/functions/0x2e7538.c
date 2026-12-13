// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x2e7538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
          (new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *this,
          ProfileConfigFileAWSCredentialsProvider *param_1)

{
  construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(this,param_1);
  return;
}
