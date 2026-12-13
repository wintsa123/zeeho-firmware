// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::SimpleAWSCredentialsProvider>
// 地址：0x30dc26
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::destroy<Aws::Auth::SimpleAWSCredentialsProvider>(Aws::Auth::SimpleAWSCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::
destroy<Aws::Auth::SimpleAWSCredentialsProvider>
          (new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *this,
          SimpleAWSCredentialsProvider *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
