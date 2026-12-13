// 功能：将 (HttpRequest)param_1 写入 this[0x50]。
// 名称：SetEventStreamRequest
// 地址：0x3a464c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetEventStreamRequest(bool) */

void __thiscall Aws::Http::HttpRequest::SetEventStreamRequest(HttpRequest *this,bool param_1)

{
  this[0x50] = (HttpRequest)param_1;
  return;
}
