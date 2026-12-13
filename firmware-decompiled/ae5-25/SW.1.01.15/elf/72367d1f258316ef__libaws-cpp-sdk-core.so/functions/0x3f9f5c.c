// 功能：功能未能确认；可见对 aws_http_message_get_request_method、Optional 的调用。
// 名称：GetMethod
// 地址：0x3f9f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::GetMethod() const */

Optional<aws_byte_cursor> * Aws::Crt::Http::HttpRequest::GetMethod(void)

{
  Optional<aws_byte_cursor> *in_r0;
  int iVar1;
  int in_r1;
  aws_byte_cursor aaStack_10 [8];

  iVar1 = aws_http_message_get_request_method(*(undefined4 *)(in_r1 + 8),aaStack_10);
  if (iVar1 == 0) {
    Optional<aws_byte_cursor>::Optional(in_r0,aaStack_10);
  }
  else {
    Optional<aws_byte_cursor>::Optional(in_r0);
  }
  return in_r0;
}
