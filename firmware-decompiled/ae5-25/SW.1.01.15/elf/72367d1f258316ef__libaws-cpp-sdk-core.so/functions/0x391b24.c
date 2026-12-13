// 功能：构造 ResponseStream 对象。
// 名称：ResponseStream
// 地址：0x391b24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::ResponseStream(std::iostream*) */

ResponseStream * __thiscall
Aws::Utils::Stream::ResponseStream::ResponseStream(ResponseStream *this,iostream *param_1)

{
  *(iostream **)this = param_1;
  RegisterStream(this);
  return this;
}
