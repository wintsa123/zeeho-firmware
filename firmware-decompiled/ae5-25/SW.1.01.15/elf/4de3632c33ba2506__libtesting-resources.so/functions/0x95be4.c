// 功能：通过过程链接表转发对 testing::TestPartResult::~TestPartResult 的调用。
// 名称：~TestPartResult
// 地址：0x95be4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestPartResult::~TestPartResult(TestPartResult *this)

{
  ~TestPartResult(this);
  return;
}
