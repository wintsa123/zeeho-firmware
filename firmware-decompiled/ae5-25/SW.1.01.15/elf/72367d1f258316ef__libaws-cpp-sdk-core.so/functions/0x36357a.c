// 功能：析构 EventDecoderStream 对象。
// 名称：~EventDecoderStream
// 地址：0x36357a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::Utils::Event::EventDecoderStream::~EventDecoderStream() */

void __thiscall Aws::Utils::Event::EventDecoderStream::~EventDecoderStream(EventDecoderStream *this)

{
  ~EventDecoderStream(this + *(int *)(*(int *)this + -0xc));
  return;
}
