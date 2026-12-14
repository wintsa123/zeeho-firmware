// 功能：注销当前流在 ios_base 的 pword 回调并 Delete 底层 iostream，随后置空指针。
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
