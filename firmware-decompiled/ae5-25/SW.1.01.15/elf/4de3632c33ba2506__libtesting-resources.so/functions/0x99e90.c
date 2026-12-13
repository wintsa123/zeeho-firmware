// 功能：通过过程链接表转发对 testing::internal::AssertHelper::~AssertHelper 的调用。
// 名称：~AssertHelper
// 地址：0x99e90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::AssertHelper::~AssertHelper(AssertHelper *this)

{
  ~AssertHelper(this);
  return;
}
