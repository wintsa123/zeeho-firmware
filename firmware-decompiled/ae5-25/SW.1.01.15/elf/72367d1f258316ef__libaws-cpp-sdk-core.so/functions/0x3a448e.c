// 功能：将调用转交给 URI::CanonicalizeQueryString。
// 名称：CanonicalizeRequest
// 地址：0x3a448e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::CanonicalizeRequest() */

void __thiscall Aws::Http::HttpRequest::CanonicalizeRequest(HttpRequest *this)

{
  URI::CanonicalizeQueryString((URI *)(this + 4));
  return;
}
