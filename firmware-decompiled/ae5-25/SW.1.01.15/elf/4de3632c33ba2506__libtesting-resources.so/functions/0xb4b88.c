// 功能：功能未能确认；可见对 std::__cxx11::string::empty、std::__cxx11::string::find 的调用。
// 名称：ConfigureStreamingOutput
// 地址：0xb4b88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::ConfigureStreamingOutput() */

void __thiscall testing::internal::UnitTestImpl::ConfigureStreamingOutput(UnitTestImpl *this)

{
  char cVar1;
  TestEventListeners *this_00;
  StreamingListener *this_01;
  ostream *poVar2;
  string asStack_54 [24];
  string asStack_3c [24];
  GTestLog aGStack_24 [4];
  int local_20;
  string *local_1c;

  local_1c = (string *)FLAGS_gtest_stream_result_to_abi_cxx11_;
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    local_20 = std::__cxx11::string::find((char)local_1c,0x3a);
    if (local_20 == -1) {
      GTestLog::GTestLog(aGStack_24,1,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                         ,0x15eb);
      poVar2 = (ostream *)GTestLog::GetStream();
      poVar2 = std::operator<<(poVar2,"unrecognized streaming target \"");
      poVar2 = std::operator<<(poVar2,local_1c);
      std::operator<<(poVar2,"\" ignored.");
      GTestLog::~GTestLog(aGStack_24);
    }
    else {
      this_00 = (TestEventListeners *)listeners(this);
      std::__cxx11::string::substr((uint)asStack_54,(uint)local_1c);
      std::__cxx11::string::substr((uint)asStack_3c,(uint)local_1c);
      this_01 = operator_new(8);
      StreamingListener::StreamingListener(this_01,asStack_54,asStack_3c);
      TestEventListeners::Append(this_00,(TestEventListener *)this_01);
      std::__cxx11::string::~string(asStack_3c);
      std::__cxx11::string::~string(asStack_54);
    }
  }
  return;
}
