// 功能：读取请求路径：调用 aws_http_message_get_request_path 并把游标包装为 Optional 返回。
// 名称：GetPath
// 地址：0x3f9fd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::GetPath() const */

Optional<aws_byte_cursor> * Aws::Crt::Http::HttpRequest::GetPath(void)

{
  Optional<aws_byte_cursor> *in_r0;
  int iVar1;
  int in_r1;
  aws_byte_cursor aaStack_10 [8];

  iVar1 = aws_http_message_get_request_path(*(undefined4 *)(in_r1 + 8),aaStack_10);
  if (iVar1 == 0) {
    Optional<aws_byte_cursor>::Optional(in_r0,aaStack_10);
  }
  else {
    Optional<aws_byte_cursor>::Optional(in_r0);
  }
  return in_r0;
}
