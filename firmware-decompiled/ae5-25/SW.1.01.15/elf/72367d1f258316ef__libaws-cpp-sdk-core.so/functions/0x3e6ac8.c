// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x3e6ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::destroy<Aws::Auth::ProcessCredentialsProvider>(Aws::Auth::ProcessCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::ProcessCredentialsProvider>::
destroy<Aws::Auth::ProcessCredentialsProvider>
          (new_allocator<Aws::Auth::ProcessCredentialsProvider> *this,
          ProcessCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
