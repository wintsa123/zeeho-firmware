// 功能：返回表达式 this + 0x54 的值。
// 名称：GetDataReceivedEventHandler
// 地址：0x32baea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::GetDataReceivedEventHandler() const */

HttpRequest * __thiscall Aws::Http::HttpRequest::GetDataReceivedEventHandler(HttpRequest *this)

{
  return this + 0x54;
}
