// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3e6a00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::destroy<Aws::Auth::InstanceProfileCredentialsProvider>(Aws::Auth::InstanceProfileCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::
destroy<Aws::Auth::InstanceProfileCredentialsProvider>
          (new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *this,
          InstanceProfileCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
