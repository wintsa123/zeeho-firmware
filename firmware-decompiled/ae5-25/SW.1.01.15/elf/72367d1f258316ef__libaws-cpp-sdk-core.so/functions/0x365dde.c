// 功能：重置事件流解码器绑定的消息处理器与解析状态。
// 名称：ResetEventStreamHandler
// 地址：0x365dde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::ResetEventStreamHandler(Aws::Utils::Event::EventStreamHandler*)
    */

void __thiscall
Aws::Utils::Event::EventStreamDecoder::ResetEventStreamHandler
          (EventStreamDecoder *this,EventStreamHandler *param_1)

{
  undefined4 uVar1;

  uVar1 = get_aws_allocator();
  aws_event_stream_streaming_decoder_init
            (this,uVar1,onPayloadSegment,onPreludeReceived,onHeaderReceived,onError,param_1);
  return;
}
