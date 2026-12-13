// 功能：构造 SimpleStreamBuf 对象。
// 名称：SimpleStreamBuf
// 地址：0x3921f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::SimpleStreamBuf() */

SimpleStreamBuf * __thiscall
Aws::Utils::Stream::SimpleStreamBuf::SimpleStreamBuf(SimpleStreamBuf *this)

{
  char *pcVar1;

  std::streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__SimpleStreamBuf_0065e4b8;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  pcVar1 = NewArray<char>(100,DAT_00671810);
  *(char **)(this + 0x20) = pcVar1;
  *(undefined4 *)(this + 0x24) = 100;
  pcVar1 = *(char **)(this + 0x20);
  std::streambuf::setp((char *)this,pcVar1);
  std::streambuf::setg((char *)this,pcVar1,pcVar1);
  return this;
}
