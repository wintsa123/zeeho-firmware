// 功能：通过过程链接表转发对 testing::internal::CapturedStream::CapturedStream 的调用。
// 名称：CapturedStream
// 地址：0x9b8e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::CapturedStream::CapturedStream(CapturedStream *this,int param_1)

{
  CapturedStream(this,param_1);
  return;
}
