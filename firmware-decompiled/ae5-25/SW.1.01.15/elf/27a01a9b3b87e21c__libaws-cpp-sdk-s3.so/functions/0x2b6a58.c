// 功能：实现 WriteMessageEventPayload：输出日志或调试信息；调用 Aws::Utils::Event::EventStreamHandler::WriteMessageEventPayload、Aws::Utils::Event::Message::WriteEventPayload，读写参数对象字段，返回处理结果。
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
