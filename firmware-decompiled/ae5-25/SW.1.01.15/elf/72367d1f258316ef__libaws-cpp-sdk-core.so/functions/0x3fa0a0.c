// 功能：读取响应状态码：调用 aws_http_message_get_response_status 并包装成 Optional<int>。
// 名称：GetResponseCode
// 地址：0x3fa0a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpResponse::GetResponseCode() const */

Optional<int> * Aws::Crt::Http::HttpResponse::GetResponseCode(void)

{
  Optional<int> *in_r0;
  int iVar1;
  int in_r1;
  int local_c;

  local_c = 0;
  iVar1 = aws_http_message_get_response_status(*(undefined4 *)(in_r1 + 8),&local_c);
  if (iVar1 == 0) {
    Optional<int>::Optional(in_r0,&local_c);
  }
  else {
    Optional<int>::Optional(in_r0);
  }
  return in_r0;
}
