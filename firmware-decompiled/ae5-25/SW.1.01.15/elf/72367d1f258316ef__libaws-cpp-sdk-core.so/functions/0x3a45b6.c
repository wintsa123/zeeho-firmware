// 功能：功能未能确认。
// 名称：SetDataSentEventHandler
// 地址：0x3a45b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetDataSentEventHandler(std::function<void (Aws::Http::HttpRequest
   const*, long long)> const&) */

void __thiscall Aws::Http::HttpRequest::SetDataSentEventHandler(HttpRequest *this,function *param_1)

{
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)(this + 100),param_1);
  return;
}
