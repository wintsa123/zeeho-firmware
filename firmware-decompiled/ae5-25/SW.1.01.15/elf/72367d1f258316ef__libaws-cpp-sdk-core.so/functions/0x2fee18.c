// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x2fee18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
construct<Aws::Auth::InstanceProfileCredentialsProvider>
          (new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *this,
          InstanceProfileCredentialsProvider *param_1)

{
  construct<Aws::Auth::InstanceProfileCredentialsProvider>(this,param_1);
  return;
}
