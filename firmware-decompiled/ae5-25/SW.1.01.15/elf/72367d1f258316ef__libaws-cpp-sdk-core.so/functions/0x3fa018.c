// 功能：功能未能确认；可见对 aws_http_message_set_request_path 的调用。
// 名称：SetPath
// 地址：0x3fa018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::SetPath(aws_byte_cursor) */

bool Aws::Crt::Http::HttpRequest::SetPath(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_http_message_set_request_path(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return iVar1 == 0;
}
