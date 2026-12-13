// 功能：构造 SimpleOStringStream 对象。
// 名称：SimpleOStringStream
// 地址：0x390e16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleOStringStream::SimpleOStringStream(std::__cxx11::string const&) */

SimpleOStringStream * __thiscall
Aws::SimpleOStringStream::SimpleOStringStream(SimpleOStringStream *this,string *param_1)

{
  std::ios::ios((ios *)(this + 0x2c));
  std::ostream::ostream((ostream *)this,(streambuf *)&DAT_0065f79c);
  *(undefined4 *)this = 0x65f77c;
  *(undefined4 *)(this + 0x2c) = 0x65f790;
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 4),param_1);
  return this;
}
