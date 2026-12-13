// 功能：析构 HttpRequest 对象。
// 名称：~HttpRequest
// 地址：0x3fad38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::~HttpRequest() */

HttpRequest * __thiscall Aws::Crt::Http::HttpRequest::~HttpRequest(HttpRequest *this)

{
  *(undefined ***)this = &PTR__HttpRequest_00660568;
  HttpMessage::~HttpMessage((HttpMessage *)this);
  return this;
}
