// 功能：通过过程链接表转发对 testing::internal::ParameterizedTestSuiteRegistry::RegisterTests 的调用。
// 名称：RegisterTests
// 地址：0x9b144
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ParameterizedTestSuiteRegistry::RegisterTests
          (ParameterizedTestSuiteRegistry *this)

{
  RegisterTests(this);
  return;
}
