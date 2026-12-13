// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x3099b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
          (__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1,CredentialsProvider *param_2)

{
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>(this,param_1,param_2);
  return;
}
