// 功能：构造 SimpleOStringStream 对象。
// 名称：SimpleOStringStream
// 地址：0x390dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleOStringStream::SimpleOStringStream(std::__cxx11::string const&) */

SimpleOStringStream * __thiscall
Aws::SimpleOStringStream::SimpleOStringStream(SimpleOStringStream *this,string *param_1)

{
  string *in_r2;

  std::ostream::ostream((ostream *)this,(streambuf *)(param_1 + 4));
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 4),in_r2);
  return this;
}
