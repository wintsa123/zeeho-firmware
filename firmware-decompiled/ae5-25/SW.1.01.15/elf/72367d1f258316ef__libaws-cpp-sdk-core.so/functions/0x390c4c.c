// 功能：构造 SimpleIStringStream 对象。
// 名称：SimpleIStringStream
// 地址：0x390c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleIStringStream::SimpleIStringStream(std::__cxx11::string const&) */

SimpleIStringStream * __thiscall
Aws::SimpleIStringStream::SimpleIStringStream(SimpleIStringStream *this,string *param_1)

{
  string *in_r2;

  std::istream::istream((istream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 8),in_r2);
  return this;
}
