// 功能：构造 SimpleIStringStream 对象。
// 名称：SimpleIStringStream
// 地址：0x390c9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::SimpleIStringStream(std::__cxx11::string const&) */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::SimpleIStringStream(SimpleIStringStream *this,string *param_1)

{
  std::ios::ios((ios *)(this + 0x30));
  std::istream::istream((istream *)this,(streambuf *)&DAT_0065f7fc);
  *(undefined4 *)this = 0x65f7dc;
  *(undefined4 *)(this + 0x30) = 0x65f7f0;
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 8),param_1);
  return this;
}
