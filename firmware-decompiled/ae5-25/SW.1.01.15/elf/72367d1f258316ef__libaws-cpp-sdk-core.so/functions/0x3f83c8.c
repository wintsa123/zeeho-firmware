// 功能：__weak_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f83c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__sp_compatible_with<Aws::Crt::Http::UnmanagedConnection*,
   Aws::Crt::Http::HttpClientConnection*>::value,
   std::__weak_ptr<Aws::Crt::Http::HttpClientConnection, (__gnu_cxx::_Lock_policy)2>&>::type
   std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,
   (__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,
   (__gnu_cxx::_Lock_policy)2> const&) */

__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::operator=
          (__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
            ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),(__shared_count *)(param_1 + 4))
  ;
  return this;
}
