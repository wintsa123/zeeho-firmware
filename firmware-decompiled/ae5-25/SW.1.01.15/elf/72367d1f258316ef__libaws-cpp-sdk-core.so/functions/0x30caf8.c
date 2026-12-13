// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x30caf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::
construct<Aws::Auth::ProcessCredentialsProvider>
          (new_allocator<Aws::Auth::ProcessCredentialsProvider> *this,
          ProcessCredentialsProvider *param_1)

{
  construct<Aws::Auth::ProcessCredentialsProvider>(this,param_1);
  return;
}
