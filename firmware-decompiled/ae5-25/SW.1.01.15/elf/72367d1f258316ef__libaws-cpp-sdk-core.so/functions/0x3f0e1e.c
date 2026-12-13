// 功能：功能未能确认；可见对 use_count 的调用。
// 名称：_M_assign
// 地址：0x3f0e1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::_M_assign(Aws::Crt::Auth::ICredentialsProvider*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) */

void __thiscall
std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          ICredentialsProvider *param_1,__shared_count *param_2)

{
  int iVar1;

  iVar1 = use_count(this);
  if (iVar1 == 0) {
    *(ICredentialsProvider **)this = param_1;
    __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
              ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),param_2);
  }
  return;
}
