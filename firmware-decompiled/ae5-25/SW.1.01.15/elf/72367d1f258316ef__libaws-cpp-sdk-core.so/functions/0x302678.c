// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
// 地址：0x302678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::
tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
          (tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
           *this)

{
  tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
            (this);
  return;
}
