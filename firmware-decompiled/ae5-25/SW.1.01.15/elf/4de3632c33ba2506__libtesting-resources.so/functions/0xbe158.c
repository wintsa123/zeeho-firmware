// 功能：构造 TestSuiteNameIs 对象。
// 名称：TestSuiteNameIs
// 地址：0xbe158
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestSuiteNameIs::TestSuiteNameIs(testing::internal::TestSuiteNameIs&&) */

TestSuiteNameIs * __thiscall
testing::internal::TestSuiteNameIs::TestSuiteNameIs(TestSuiteNameIs *this,TestSuiteNameIs *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  return this;
}
