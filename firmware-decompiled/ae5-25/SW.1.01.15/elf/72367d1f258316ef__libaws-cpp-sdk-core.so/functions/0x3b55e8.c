// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Utils::Stream::DefaultUnderlyingStream>
// 地址：0x3b55e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultUnderlyingStream*
   Aws::New<Aws::Utils::Stream::DefaultUnderlyingStream>(char const*) */

DefaultUnderlyingStream * Aws::New<Aws::Utils::Stream::DefaultUnderlyingStream>(char *param_1)

{
  void *pvVar1;
  DefaultUnderlyingStream *this;

  pvVar1 = (void *)Malloc(param_1,0x94);
  this = operator_new(0x94,pvVar1);
  Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream(this);
  return this;
}
