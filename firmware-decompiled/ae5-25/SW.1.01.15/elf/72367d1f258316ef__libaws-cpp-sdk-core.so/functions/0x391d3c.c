// 功能：功能未能确认；可见对 DeregisterStream 的调用。
// 名称：ReleaseStream
// 地址：0x391d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::ReleaseStream() */

void __thiscall Aws::Utils::Stream::ResponseStream::ReleaseStream(ResponseStream *this)

{
  if (*(int *)this != 0) {
    DeregisterStream(this);
    Delete<std::iostream>(*(iostream **)this);
  }
  *(undefined4 *)this = 0;
  return;
}
