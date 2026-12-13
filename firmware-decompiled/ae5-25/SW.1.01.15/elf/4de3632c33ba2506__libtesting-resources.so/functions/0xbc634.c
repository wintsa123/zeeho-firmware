// 功能：功能未能确认；可见对 TestSuite::Passed、FormatBool_abi_cxx11_ 的调用。
// 名称：OnTestSuiteEnd
// 地址：0xbc634
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestSuiteEnd(testing::TestSuite const&) */

void __thiscall
testing::internal::StreamingListener::OnTestSuiteEnd(StreamingListener *this,TestSuite *param_1)

{
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  internal aiStack_28 [24];
  longlong local_10;

  TestSuite::Passed(param_1);
  FormatBool_abi_cxx11_(SUB41(asStack_40,0));
  std::operator+((char *)asStack_58,(string *)"event=TestCaseEnd&passed=");
  std::operator+(asStack_70,(char *)asStack_58);
  local_10 = TestSuite::elapsed_time(param_1);
  StreamableToString<long_long>(aiStack_28,&local_10);
  std::operator+(asStack_88,asStack_70);
  std::operator+(asStack_a0,(char *)asStack_88);
  SendLn(this,asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string((string *)aiStack_28);
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_40);
  return;
}
