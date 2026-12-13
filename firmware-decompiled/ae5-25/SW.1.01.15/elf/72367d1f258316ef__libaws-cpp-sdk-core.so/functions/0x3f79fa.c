// 功能：weak_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f79fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,
   (__gnu_cxx::_Lock_policy)2>&, std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>
   const&>::value, std::weak_ptr<Aws::Crt::Http::HttpClientConnection>&>::type
   std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>
   const&) */

weak_ptr<Aws::Crt::Http::HttpClientConnection> * __thiscall
std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::operator=
          (weak_ptr<Aws::Crt::Http::HttpClientConnection> *this,shared_ptr *param_1)

{
  __weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
