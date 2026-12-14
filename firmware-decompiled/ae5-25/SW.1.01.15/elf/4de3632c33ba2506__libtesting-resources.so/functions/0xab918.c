// 功能：在尚未注册时调用参数化测试注册表触发参数化与类型参数化测试的注册，并标记为已注册以防重复。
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
