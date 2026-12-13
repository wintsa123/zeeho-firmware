// 功能：构造 EventDecoderStream 对象。
// 名称：EventDecoderStream
// 地址：0x3633c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventDecoderStream::EventDecoderStream(Aws::Utils::Event::EventStreamDecoder&,
   unsigned int) */

EventDecoderStream * __thiscall
Aws::Utils::Event::EventDecoderStream::EventDecoderStream
          (EventDecoderStream *this,EventStreamDecoder *param_1,uint param_2)

{
  uint in_r3;

  std::iostream::iostream((iostream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  EventStreamBuf::EventStreamBuf((EventStreamBuf *)(this + 0xc),(EventStreamDecoder *)param_2,in_r3)
  ;
  return this;
}
