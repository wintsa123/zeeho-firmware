// 功能：通过过程链接表转发对 testing::TestPartResult::failed 的调用。
// 名称：failed
// 地址：0x9a340
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestPartResult::failed(TestPartResult *this)

{
  failed(this);
  return;
}
