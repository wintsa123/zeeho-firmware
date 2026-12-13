// 功能：构造 EventStreamDecoder 对象。
// 名称：EventStreamDecoder
// 地址：0x365ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::EventStreamDecoder(Aws::Utils::Event::EventStreamHandler*)
    */

EventStreamDecoder * __thiscall
Aws::Utils::Event::EventStreamDecoder::EventStreamDecoder
          (EventStreamDecoder *this,EventStreamHandler *param_1)

{
  undefined4 uVar1;

  *(EventStreamHandler **)(this + 0xe0) = param_1;
  uVar1 = get_aws_allocator();
  aws_event_stream_streaming_decoder_init
            (this,uVar1,onPayloadSegment,onPreludeReceived,onHeaderReceived,onError,param_1);
  return this;
}
