// 功能：构造 SimpleStringStream 对象。
// 名称：SimpleStringStream
// 地址：0x390a4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::SimpleStringStream() */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::SimpleStringStream(SimpleStringStream *this)

{
  std::ios::ios((ios *)(this + 0x34));
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065f870);
  *(undefined4 *)this = 0x65f83c;
  *(undefined4 *)(this + 0x34) = 0x65f864;
  *(undefined4 *)(this + 8) = 0x65f850;
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc));
  return this;
}
