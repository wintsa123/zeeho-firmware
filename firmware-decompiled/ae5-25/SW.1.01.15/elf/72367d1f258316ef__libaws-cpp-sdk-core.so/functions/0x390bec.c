// 功能：构造 SimpleIStringStream 对象。
// 名称：SimpleIStringStream
// 地址：0x390bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::SimpleIStringStream() */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::SimpleIStringStream(SimpleIStringStream *this)

{
  std::ios::ios((ios *)(this + 0x30));
  std::istream::istream((istream *)this,(streambuf *)&DAT_0065f7fc);
  *(undefined4 *)this = 0x65f7dc;
  *(undefined4 *)(this + 0x30) = 0x65f7f0;
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 8));
  return this;
}
