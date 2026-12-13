// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
// 地址：0x30cb58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2>::
_M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
          (__shared_ptr<Aws::Crt::Http::UnmanagedConnection,(__gnu_cxx::_Lock_policy)2> *this,
          UnmanagedConnection *param_1)

{
  _M_enable_shared_from_this_with<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::Http::UnmanagedConnection>
            (this,param_1);
  return;
}
