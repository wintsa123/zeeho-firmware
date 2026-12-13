// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x3e6938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>(Aws::Auth::DefaultAWSCredentialsProviderChain*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::
destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
          (new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *this,
          DefaultAWSCredentialsProviderChain *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
