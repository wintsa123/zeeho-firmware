// 功能：功能未能确认；可见对 aws_http_message_get_header、Optional 的调用。
// 名称：GetHeader
// 地址：0x3f9e1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::GetHeader(unsigned int) const */

uint Aws::Crt::Http::HttpMessage::GetHeader(uint param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  aws_http_header aaStack_1c [20];

  iVar1 = aws_http_message_get_header(*(undefined4 *)(in_r1 + 8),aaStack_1c,in_r2);
  if (iVar1 == 0) {
    Optional<aws_http_header>::Optional((Optional<aws_http_header> *)param_1,aaStack_1c);
  }
  else {
    Optional<aws_http_header>::Optional((Optional<aws_http_header> *)param_1);
  }
  return param_1;
}
