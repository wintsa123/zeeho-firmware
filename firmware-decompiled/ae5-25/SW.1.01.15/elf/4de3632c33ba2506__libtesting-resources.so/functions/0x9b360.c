// 功能：通过过程链接表转发对 testing::internal::NoExecDeathTest::~NoExecDeathTest 的调用。
// 名称：~NoExecDeathTest
// 地址：0x9b360
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::NoExecDeathTest::~NoExecDeathTest(NoExecDeathTest *this)

{
  ~NoExecDeathTest(this);
  return;
}
