// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x310da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
destroy<Aws::Auth::InstanceProfileCredentialsProvider>
          (new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *this,
          InstanceProfileCredentialsProvider *param_1)

{
  destroy<Aws::Auth::InstanceProfileCredentialsProvider>(this,param_1);
  return;
}
