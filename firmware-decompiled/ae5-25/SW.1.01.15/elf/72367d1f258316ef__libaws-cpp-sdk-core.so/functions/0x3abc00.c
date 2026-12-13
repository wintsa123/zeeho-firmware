// 功能：返回表达式 this + 0x130 的值。
// 名称：GetContentBody
// 地址：0x3abc00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::GetContentBody() const */

StandardHttpRequest * __thiscall
Aws::Http::Standard::StandardHttpRequest::GetContentBody(StandardHttpRequest *this)

{
  return this + 0x130;
}
