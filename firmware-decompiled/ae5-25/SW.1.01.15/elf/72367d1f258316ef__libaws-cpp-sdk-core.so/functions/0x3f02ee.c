// 功能：为继承 enable_shared_from_this<ICredentialsProvider> 的 CredentialsProvider 初始化弱引用：调用 __enable_shared_from_this_base 找基类并 _M_weak_assign 绑定 this 与控制块。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3f02ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<Aws::Crt::Auth::CredentialsProvider, void>::value,
   void>::type std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<Aws::Crt::Auth::CredentialsProvider,
   Aws::Crt::Auth::CredentialsProvider>(Aws::Crt::Auth::CredentialsProvider*) */

void __thiscall
std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
_M_enable_shared_from_this_with<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
          (__shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          CredentialsProvider *param_1)

{
  enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *this_00;
  enable_shared_from_this *peVar1;

  if (param_1 == (CredentialsProvider *)0x0) {
    peVar1 = (enable_shared_from_this *)0x0;
  }
  else {
    peVar1 = (enable_shared_from_this *)(param_1 + 4);
  }
  this_00 = (enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *)
            __enable_shared_from_this_base((__shared_count *)(this + 4),peVar1);
  if (this_00 != (enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *)0x0) {
    enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::
    _M_weak_assign<Aws::Crt::Auth::CredentialsProvider>
              (this_00,param_1,(__shared_count *)(this + 4));
  }
  return;
}
