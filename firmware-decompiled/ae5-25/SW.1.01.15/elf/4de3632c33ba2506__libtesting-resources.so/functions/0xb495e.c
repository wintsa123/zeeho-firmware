// 功能：功能未能确认；可见对 std::__cxx11::string::string、TestResult::RecordProperty 的调用。
// 名称：RecordProperty
// 地址：0xb495e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::RecordProperty(testing::TestProperty const&) */

void __thiscall
testing::internal::UnitTestImpl::RecordProperty(UnitTestImpl *this,TestProperty *param_1)

{
  string asStack_24 [24];
  TestResult *local_c;

  std::__cxx11::string::string(asStack_24);
  if (*(int *)(this + 200) == 0) {
    if (*(int *)(this + 0xc4) == 0) {
      std::__cxx11::string::operator=(asStack_24,"testsuites");
      local_c = (TestResult *)(this + 0xd0);
    }
    else {
      std::__cxx11::string::operator=(asStack_24,"testsuite");
      local_c = (TestResult *)(*(int *)(this + 0xc4) + 0x58);
    }
  }
  else {
    std::__cxx11::string::operator=(asStack_24,"testcase");
    local_c = (TestResult *)(*(int *)(this + 200) + 0x60);
  }
  TestResult::RecordProperty(local_c,asStack_24,param_1);
  std::__cxx11::string::~string(asStack_24);
  return;
}
