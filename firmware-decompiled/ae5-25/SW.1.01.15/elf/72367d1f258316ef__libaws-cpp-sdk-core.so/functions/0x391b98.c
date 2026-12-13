// 功能：ResponseStream：执行赋值操作。
// 名称：operator=
// 地址：0x391b98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Stream::ResponseStream&&)
    */

ResponseStream * __thiscall
Aws::Utils::Stream::ResponseStream::operator=(ResponseStream *this,ResponseStream *param_1)

{
  if (*(int *)this != *(int *)param_1) {
    ReleaseStream(this);
    DeregisterStream(param_1);
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = 0;
    RegisterStream(this);
  }
  return this;
}
