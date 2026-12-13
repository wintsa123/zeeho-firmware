// 功能：构造 SimpleOStringStream 对象。
// 名称：SimpleOStringStream
// 地址：0x390d1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleOStringStream::SimpleOStringStream() */

SimpleOStringStream * __thiscall
Aws::SimpleOStringStream::SimpleOStringStream(SimpleOStringStream *this)

{
  undefined4 *in_r1;

  std::ostream::ostream((ostream *)this,(streambuf *)(in_r1 + 1));
  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[3];
  Utils::Stream::SimpleStreamBuf::SimpleStreamBuf((SimpleStreamBuf *)(this + 4));
  return this;
}
