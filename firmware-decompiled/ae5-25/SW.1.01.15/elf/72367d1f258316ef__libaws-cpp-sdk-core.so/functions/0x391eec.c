// 功能：构造 DefaultUnderlyingStream 对象。
// 名称：DefaultUnderlyingStream
// 地址：0x391eec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream() */

DefaultUnderlyingStream * __thiscall
Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream(DefaultUnderlyingStream *this)

{
  undefined4 *in_r1;

  New<std::__cxx11::stringbuf>(DAT_00671808);
  std::iostream::iostream((iostream *)this,(streambuf *)(in_r1 + 1));
  *(undefined4 *)this = *in_r1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[8];
  *(undefined4 *)(this + 8) = in_r1[9];
  return this;
}
