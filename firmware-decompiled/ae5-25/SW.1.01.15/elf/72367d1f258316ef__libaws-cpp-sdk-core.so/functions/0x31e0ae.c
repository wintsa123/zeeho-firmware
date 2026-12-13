// 功能：返回表达式 this + 0x74 的值。
// 名称：GetContinueRequestHandler
// 地址：0x31e0ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetContinueRequestHandler() const */

HttpRequest * __thiscall Aws::Http::HttpRequest::GetContinueRequestHandler(HttpRequest *this)

{
  return this + 0x74;
}
