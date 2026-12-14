// 功能：设置请求方法：把 aws_byte_cursor 传给 aws_http_message_set_request_method，返回错误码。
// 名称：SetMethod
// 地址：0x3f9fa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::SetMethod(aws_byte_cursor) */

bool Aws::Crt::Http::HttpRequest::SetMethod(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_http_message_set_request_method(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return iVar1 == 0;
}
