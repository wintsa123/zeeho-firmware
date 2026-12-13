// 功能：构造 EventStreamBuf 对象。
// 名称：EventStreamBuf
// 地址：0x3654a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::EventStreamBuf(Aws::Utils::Event::EventStreamDecoder&,
   unsigned int) */

EventStreamBuf * __thiscall
Aws::Utils::Event::EventStreamBuf::EventStreamBuf
          (EventStreamBuf *this,EventStreamDecoder *param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;

  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__EventStreamBuf_0065e410;
  Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 0x20),param_2);
  *(uint *)(this + 0x2c) = param_2;
  std::__cxx11::stringstream::stringstream((stringstream *)(this + 0x30));
  *(EventStreamDecoder **)(this + 0x100) = param_1;
  bVar1 = EventStreamDecoder::operator_cast_to_bool(param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decoder",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/event/EventStreamBuf.cpp"
                  ,0x15,
                  "Aws::Utils::Event::EventStreamBuf::EventStreamBuf(Aws::Utils::Event::EventStreamDecoder&, size_t)"
                 );
  }
  pcVar2 = (char *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
  std::streambuf::setp((char *)this,pcVar2);
  std::streambuf::setg((char *)this,pcVar2,pcVar2);
  return this;
}
