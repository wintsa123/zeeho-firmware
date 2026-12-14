// 功能：把 UnmanagedConnection 的 this 与控制块写入其 enable_shared_from_this 弱引用，供后续 weak_from_this 使用。
// 名称：_M_weak_assign<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f951a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::_M_weak_assign<Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::Http::UnmanagedConnection*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) const */

void __thiscall
std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::
_M_weak_assign<Aws::Crt::Http::UnmanagedConnection>
          (enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *this,
          UnmanagedConnection *param_1,__shared_count *param_2)

{
  __weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::_M_assign
            ((__weak_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2> *)this,
             (HttpClientConnection *)param_1,param_2);
  return;
}
