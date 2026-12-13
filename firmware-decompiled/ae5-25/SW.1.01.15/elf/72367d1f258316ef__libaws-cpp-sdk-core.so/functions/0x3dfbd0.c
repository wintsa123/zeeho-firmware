// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3dfbd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::construct<Aws::Auth::EnvironmentAWSCredentialsProvider>(Aws::Auth::EnvironmentAWSCredentialsProvider*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::
construct<Aws::Auth::EnvironmentAWSCredentialsProvider>
          (new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *this,
          EnvironmentAWSCredentialsProvider *param_1)

{
  EnvironmentAWSCredentialsProvider *this_00;

  this_00 = operator_new(0xd8,param_1);
  memset(this_00,0,0xd8);
  Aws::Auth::EnvironmentAWSCredentialsProvider::EnvironmentAWSCredentialsProvider(this_00);
  return;
}
