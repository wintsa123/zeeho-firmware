// 功能：功能未能确认；可见对 aws_http_message_set_request_method 的调用。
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
