// 功能：通过过程链接表转发对 Aws::Crt::Http::HttpMessage::HttpMessage 的调用。
// 名称：HttpMessage
// 地址：0x30e568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Http::HttpMessage::HttpMessage
          (HttpMessage *this,aws_allocator *param_1,aws_http_message *param_2)

{
  HttpMessage(this,param_1,param_2);
  return;
}
