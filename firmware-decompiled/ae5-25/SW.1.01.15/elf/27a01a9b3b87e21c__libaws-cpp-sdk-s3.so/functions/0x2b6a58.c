// 功能：功能未能确认；可见对 Aws::Utils::Event::Message::WriteEventPayload 的调用。
// 名称：WriteMessageEventPayload
// 地址：0x2b6a58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::WriteMessageEventPayload(unsigned char const*, unsigned
   int) */

void __thiscall
Aws::Utils::Event::EventStreamHandler::WriteMessageEventPayload
          (EventStreamHandler *this,uchar *param_1,uint param_2)

{
  Aws::Utils::Event::Message::WriteEventPayload((uchar *)(this + 0x14),(uint)param_1);
  *(uint *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return;
}
