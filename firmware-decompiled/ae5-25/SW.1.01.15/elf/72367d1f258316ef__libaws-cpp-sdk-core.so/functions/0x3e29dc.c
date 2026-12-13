// 功能：析构 StandardHttpResponse 对象。
// 名称：~StandardHttpResponse
// 地址：0x3e29dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::~StandardHttpResponse() */

StandardHttpResponse * __thiscall
Aws::Http::Standard::StandardHttpResponse::~StandardHttpResponse(StandardHttpResponse *this)

{
  ~StandardHttpResponse(this);
  operator_delete(this);
  return this;
}
