// 功能：析构 HttpResponse 对象。
// 名称：~HttpResponse
// 地址：0x3abc5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::~HttpResponse() */

HttpResponse * __thiscall Aws::Http::HttpResponse::~HttpResponse(HttpResponse *this)

{
  ~HttpResponse(this);
  operator_delete(this);
  return this;
}
