// 功能：通过过程链接表转发对 testing::TestEventListeners::~TestEventListeners 的调用。
// 名称：~TestEventListeners
// 地址：0x972bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestEventListeners::~TestEventListeners(TestEventListeners *this)

{
  ~TestEventListeners(this);
  return;
}
