// 功能：功能未能确认；可见对 ParameterizedTestSuiteRegistry::RegisterTests 的调用。
// 名称：RegisterParameterizedTests
// 地址：0xab918
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::RegisterParameterizedTests() */

void __thiscall testing::internal::UnitTestImpl::RegisterParameterizedTests(UnitTestImpl *this)

{
  if (this[0xbc] != (UnitTestImpl)0x1) {
    ParameterizedTestSuiteRegistry::RegisterTests((ParameterizedTestSuiteRegistry *)(this + 0x80));
    TypeParameterizedTestSuiteRegistry::CheckForInstantiations
              ((TypeParameterizedTestSuiteRegistry *)(this + 0x8c));
    this[0xbc] = (UnitTestImpl)0x1;
  }
  return;
}
