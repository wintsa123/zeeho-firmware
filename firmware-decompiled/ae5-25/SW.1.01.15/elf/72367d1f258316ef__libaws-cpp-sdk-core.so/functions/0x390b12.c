// 功能：构造 SimpleStringStream 对象。
// 名称：SimpleStringStream
// 地址：0x390b12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleStringStream::SimpleStringStream(std::__cxx11::string const&) */

SimpleStringStream * __thiscall
Aws::SimpleStringStream::SimpleStringStream(SimpleStringStream *this,string *param_1)

{
  std::ios::ios((ios *)(this + 0x34));
  std::iostream::iostream((iostream *)this,(streambuf *)&PTR_DAT_0065f870);
  *(undefined4 *)this = 0x65f83c;
  *(undefined4 *)(this + 0x34) = 0x65f864;
  *(undefined4 *)(this + 8) = 0x65f850;
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 0xc),param_1);
  return this;
}
