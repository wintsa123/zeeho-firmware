// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x2f73d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
               (TlsConnectionOptions *param_1)

{
  _M_enable_shared_from_this_with<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
            (param_1);
  return;
}
