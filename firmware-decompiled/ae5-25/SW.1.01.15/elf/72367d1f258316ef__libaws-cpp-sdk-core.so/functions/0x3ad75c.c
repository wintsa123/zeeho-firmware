// 功能：析构 SimpleIStringStream 对象。
// 名称：~SimpleIStringStream
// 地址：0x3ad75c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::SimpleIStringStream::~SimpleIStringStream() */

void __thiscall Aws::SimpleIStringStream::~SimpleIStringStream(SimpleIStringStream *this)

{
  ~SimpleIStringStream(this + *(int *)(*(int *)this + -0xc));
  return;
}
