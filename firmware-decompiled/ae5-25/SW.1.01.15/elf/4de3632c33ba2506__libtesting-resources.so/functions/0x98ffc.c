// 功能：通过过程链接表转发对 testing::TestResult::~TestResult 的调用。
// 名称：~TestResult
// 地址：0x98ffc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestResult::~TestResult(TestResult *this)

{
  ~TestResult(this);
  return;
}
