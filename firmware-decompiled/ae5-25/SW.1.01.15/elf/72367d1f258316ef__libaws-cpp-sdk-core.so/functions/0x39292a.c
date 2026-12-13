// 功能：功能未能确认；可见对 std::streambuf::egptr、std::streambuf::pptr 的调用。
// 名称：underflow
// 地址：0x39292a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::underflow() */

undefined4 __thiscall Aws::Utils::Stream::SimpleStreamBuf::underflow(SimpleStreamBuf *this)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar1 = std::streambuf::egptr();
  iVar2 = std::streambuf::pptr();
  if (iVar1 != iVar2) {
    pcVar5 = *(char **)(this + 0x20);
    pcVar3 = (char *)std::streambuf::gptr();
    std::streambuf::pptr();
    std::streambuf::setg((char *)this,pcVar5,pcVar3);
  }
  iVar1 = std::streambuf::gptr();
  iVar2 = std::streambuf::egptr();
  if (iVar1 == iVar2) {
    uVar4 = std::char_traits<char>::eof();
  }
  else {
    pcVar3 = (char *)std::streambuf::gptr();
    uVar4 = std::char_traits<char>::to_int_type(pcVar3);
  }
  return uVar4;
}
