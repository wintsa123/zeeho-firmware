// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3ef0dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr<Aws::Crt::Auth::CredentialsProvider>(std::shared_ptr<Aws::Crt::Auth::CredentialsProvider>
   const&, Aws::Crt::Auth::ICredentialsProvider*) */

shared_ptr<Aws::Crt::Auth::ICredentialsProvider> * __thiscall
std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::
shared_ptr<Aws::Crt::Auth::CredentialsProvider>
          (shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *this,shared_ptr *param_1,
          ICredentialsProvider *param_2)

{
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Auth::CredentialsProvider>
            ((__shared_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1,param_2);
  return this;
}
