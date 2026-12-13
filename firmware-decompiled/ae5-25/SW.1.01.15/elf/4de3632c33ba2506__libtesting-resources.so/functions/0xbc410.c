// 功能：功能未能确认；可见对 UnitTest::Passed、FormatBool_abi_cxx11_ 的调用。
// 名称：OnTestProgramEnd
// 地址：0xbc410
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestProgramEnd(testing::UnitTest const&) */

void __thiscall
testing::internal::StreamingListener::OnTestProgramEnd(StreamingListener *this,UnitTest *param_1)

{
  int *piVar1;
  string asStack_38 [24];
  string asStack_20 [24];

  UnitTest::Passed(param_1);
  FormatBool_abi_cxx11_(SUB41(asStack_20,0));
  std::operator+((char *)asStack_38,(string *)"event=TestProgramEnd&passed=");
  SendLn(this,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::~string(asStack_20);
  piVar1 = (int *)std::
                  unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                  ::operator->((unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                                *)(this + 4));
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return;
}
