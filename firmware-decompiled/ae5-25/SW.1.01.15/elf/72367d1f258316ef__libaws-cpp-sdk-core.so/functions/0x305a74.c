// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
// 地址：0x305a74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
          (shared_ptr<Aws::Http::HttpRequest> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>(this,param_1);
  return;
}
