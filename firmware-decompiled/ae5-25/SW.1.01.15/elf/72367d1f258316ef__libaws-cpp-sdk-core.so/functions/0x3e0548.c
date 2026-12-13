// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x3e0548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::construct<Aws::Auth::DefaultAWSCredentialsProviderChain>(Aws::Auth::DefaultAWSCredentialsProviderChain*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::
construct<Aws::Auth::DefaultAWSCredentialsProviderChain>
          (new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *this,
          DefaultAWSCredentialsProviderChain *param_1)

{
  DefaultAWSCredentialsProviderChain *this_00;

  this_00 = operator_new(0x1b8,param_1);
  Aws::Auth::DefaultAWSCredentialsProviderChain::DefaultAWSCredentialsProviderChain(this_00);
  return;
}
