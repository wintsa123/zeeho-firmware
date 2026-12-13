// 功能：通过过程链接表转发对 std::enable_shared_from_this::_M_weak_assign 的调用。
// 名称：_M_weak_assign<Aws::Crt::Http::HttpClientStream>
// 地址：0x30c99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::
_M_weak_assign<Aws::Crt::Http::HttpClientStream>
          (enable_shared_from_this<Aws::Crt::Http::HttpStream> *this,HttpClientStream *param_1,
          __shared_count *param_2)

{
  _M_weak_assign<Aws::Crt::Http::HttpClientStream>(this,param_1,param_2);
  return;
}
