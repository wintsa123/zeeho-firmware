// 功能：功能未能确认；可见对 std::ios::eof、EventStreamDecoder::operator_cast_to_bool 的调用。
// 名称：underflow
// 地址：0x365a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::underflow() */

undefined4 __thiscall Aws::Utils::Event::EventStreamBuf::underflow(EventStreamBuf *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar2 = std::ios::operator!((ios *)(this + 0x78));
  if (((iVar2 != 0) || (iVar2 = std::ios::eof(), iVar2 != 0)) ||
     (bVar1 = EventStreamDecoder::operator_cast_to_bool(*(EventStreamDecoder **)(this + 0x100)),
     bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = std::char_traits<char>::eof();
  }
  else {
    std::ostream::flush();
    iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
    Array<unsigned_char>::GetLength((Array<unsigned_char> *)(this + 0x20));
    std::istream::read((char *)(this + 0x30),iVar2);
    pcVar4 = (char *)Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(this + 0x20));
    std::istream::gcount();
    std::streambuf::setg((char *)this,pcVar4,pcVar4);
    pcVar4 = (char *)std::streambuf::gptr();
    uVar3 = std::char_traits<char>::to_int_type(pcVar4);
  }
  return uVar3;
}
