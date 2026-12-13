// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
// 地址：0x3095e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
          (unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
           *this,SSOCredentialsClient *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>(this,param_1);
  return;
}
