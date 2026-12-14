// 功能：发送携带通过状态与耗时的 "event=TestIterationEnd&passed=...&elapsed_time=..." 行。
// 名称：OnTestIterationEnd
// 地址：0xbc4dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestIterationEnd(testing::UnitTest const&, int) */

void testing::internal::StreamingListener::OnTestIterationEnd(UnitTest *param_1,int param_2)

{
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  internal aiStack_28 [24];
  longlong local_10;

  UnitTest::Passed((UnitTest *)param_2);
  FormatBool_abi_cxx11_(SUB41(asStack_40,0));
  std::operator+((char *)asStack_58,(string *)"event=TestIterationEnd&passed=");
  std::operator+(asStack_70,(char *)asStack_58);
  local_10 = UnitTest::elapsed_time((UnitTest *)param_2);
  StreamableToString<long_long>(aiStack_28,&local_10);
  std::operator+(asStack_88,asStack_70);
  std::operator+(asStack_a0,(char *)asStack_88);
  SendLn((StreamingListener *)param_1,asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string((string *)aiStack_28);
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_40);
  return;
}
