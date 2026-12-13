// 功能：调用 aws_http_message_get_header_count 并返回其结果。
// 名称：GetHeaderCount
// 地址：0x3f9dfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::GetHeaderCount() const */

undefined4 __thiscall Aws::Crt::Http::HttpMessage::GetHeaderCount(HttpMessage *this)

{
  undefined4 uVar1;

  uVar1 = aws_http_message_get_header_count(*(undefined4 *)(this + 8));
  return uVar1;
}
