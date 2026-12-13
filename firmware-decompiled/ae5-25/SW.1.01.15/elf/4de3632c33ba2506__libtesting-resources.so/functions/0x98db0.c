// 功能：通过过程链接表转发对 testing::internal::TestEventRepeater::~TestEventRepeater 的调用。
// 名称：~TestEventRepeater
// 地址：0x98db0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::TestEventRepeater::~TestEventRepeater(TestEventRepeater *this)

{
  ~TestEventRepeater(this);
  return;
}
