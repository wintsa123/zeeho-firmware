// 功能：构造 HttpRequest 对象。
// 名称：HttpRequest
// 地址：0x3f9ec6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::HttpRequest(aws_allocator*) */

HttpRequest * __thiscall
Aws::Crt::Http::HttpRequest::HttpRequest(HttpRequest *this,aws_allocator *param_1)

{
  aws_http_message *paVar1;

  paVar1 = (aws_http_message *)aws_http_message_new_request(param_1);
  HttpMessage::HttpMessage((HttpMessage *)this,param_1,paVar1);
  *(undefined ***)this = &PTR__HttpRequest_00660568;
  aws_http_message_release(*(undefined4 *)(this + 8));
  return this;
}
