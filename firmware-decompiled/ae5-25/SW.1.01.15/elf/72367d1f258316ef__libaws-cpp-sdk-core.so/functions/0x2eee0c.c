// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Crt::Http::HttpClientConnection,void>
// 地址：0x2eee0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::
shared_ptr<Aws::Crt::Http::HttpClientConnection,void>
          (shared_ptr<Aws::Crt::Http::HttpClientConnection> *this,weak_ptr *param_1)

{
  shared_ptr<Aws::Crt::Http::HttpClientConnection,void>(this,param_1);
  return;
}
