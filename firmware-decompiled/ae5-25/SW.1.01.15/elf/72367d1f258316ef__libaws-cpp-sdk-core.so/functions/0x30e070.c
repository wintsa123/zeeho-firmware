// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x30e070
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::
shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
          (shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *this,shared_ptr *param_1,
          CredentialsProvider *param_2)

{
  shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>(this,param_1,param_2);
  return;
}
