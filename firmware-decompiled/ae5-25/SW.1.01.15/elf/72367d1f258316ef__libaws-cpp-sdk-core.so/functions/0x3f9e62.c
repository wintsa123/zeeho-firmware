// 功能：功能未能确认；可见对 aws_http_message_add_header 的调用。
// 名称：AddHeader
// 地址：0x3f9e62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::AddHeader(aws_http_header const&) */

bool __thiscall Aws::Crt::Http::HttpMessage::AddHeader(HttpMessage *this,aws_http_header *param_1)

{
  int iVar1;

  iVar1 = aws_http_message_add_header
                    (*(undefined4 *)(this + 8),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x10));
  return iVar1 == 0;
}
