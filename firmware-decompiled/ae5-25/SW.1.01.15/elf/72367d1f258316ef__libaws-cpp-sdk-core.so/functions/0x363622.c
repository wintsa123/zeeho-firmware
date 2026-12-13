// 功能：构造 EventEncoderStream 对象。
// 名称：EventEncoderStream
// 地址：0x363622
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::EventEncoderStream(unsigned int) */

EventEncoderStream * __thiscall
Aws::Utils::Event::EventEncoderStream::EventEncoderStream(EventEncoderStream *this,uint param_1)

{
  std::ios::ios((ios *)(this + 0xc4));
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065e34c);
  *(undefined4 *)this = 0x65e318;
  *(undefined4 *)(this + 0xc4) = 0x65e340;
  *(undefined4 *)(this + 8) = 0x65e32c;
  Stream::ConcurrentStreamBuf::ConcurrentStreamBuf((ConcurrentStreamBuf *)(this + 0x10),param_1);
  EventStreamEncoder::EventStreamEncoder((EventStreamEncoder *)(this + 0xa8),(AWSAuthSigner *)0x0);
  return this;
}
