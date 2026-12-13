// 功能：通过过程链接表转发对 Aws::Crt::Http::HttpMessage::AddHeader 的调用。
// 名称：AddHeader
// 地址：0x30f450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Crt::Http::HttpMessage::AddHeader(HttpMessage *this,aws_http_header *param_1)

{
  AddHeader(this,param_1);
  return;
}
