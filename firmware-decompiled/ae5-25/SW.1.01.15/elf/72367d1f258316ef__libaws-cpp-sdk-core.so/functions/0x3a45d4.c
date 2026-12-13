// 功能：功能未能确认。
// 名称：SetContinueRequestHandle
// 地址：0x3a45d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetContinueRequestHandle(std::function<bool (Aws::Http::HttpRequest
   const*)> const&) */

void __thiscall
Aws::Http::HttpRequest::SetContinueRequestHandle(HttpRequest *this,function *param_1)

{
  std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x74),param_1);
  return;
}
