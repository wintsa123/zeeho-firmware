// 功能：初始化 enable_shared_from_this 的弱引用：将 CredentialsProvider 的 this 指针与 shared_ptr 控制块写入其弱计数对象。
// 名称：_M_weak_assign<Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3f095a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::_M_weak_assign<Aws::Crt::Auth::CredentialsProvider>(Aws::Crt::Auth::CredentialsProvider*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) const */

void __thiscall
std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::
_M_weak_assign<Aws::Crt::Auth::CredentialsProvider>
          (enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider> *this,
          CredentialsProvider *param_1,__shared_count *param_2)

{
  __weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::_M_assign
            ((__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (ICredentialsProvider *)param_1,param_2);
  return;
}
