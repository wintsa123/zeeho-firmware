// 功能：析构 SimpleOStringStream 对象。
// 名称：~SimpleOStringStream
// 地址：0x3ad82a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::SimpleOStringStream::~SimpleOStringStream() */

void __thiscall Aws::SimpleOStringStream::~SimpleOStringStream(SimpleOStringStream *this)

{
  ~SimpleOStringStream(this + *(int *)(*(int *)this + -0xc));
  return;
}
