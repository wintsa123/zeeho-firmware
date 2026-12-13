// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x3ef950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider const,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Crt::Auth::ICredentialsProvider
   const>(std::__shared_ptr<Aws::Crt::Auth::ICredentialsProvider const, (__gnu_cxx::_Lock_policy)2>
   const&, Aws::Crt::Auth::CredentialsProvider const*) */

__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
          (__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1,CredentialsProvider *param_2)

{
  *(CredentialsProvider **)this = param_2;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return this;
}
