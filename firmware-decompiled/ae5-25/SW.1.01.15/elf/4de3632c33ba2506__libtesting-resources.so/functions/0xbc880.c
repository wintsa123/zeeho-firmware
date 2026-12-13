// 功能：功能未能确认；可见对 TestPartResult::file_name、UrlEncode_abi_cxx11_ 的调用。
// 名称：OnTestPartResult
// 地址：0xbc880
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestPartResult(testing::TestPartResult const&) */

void __thiscall
testing::internal::StreamingListener::OnTestPartResult
          (StreamingListener *this,TestPartResult *param_1)

{
  char *pcVar1;
  string asStack_d0 [24];
  string asStack_b8 [24];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  StreamingListener aSStack_58 [24];
  internal aiStack_40 [24];
  int local_28;
  StreamingListener aSStack_24 [24];
  char *local_c;

  local_c = (char *)TestPartResult::file_name();
  if (local_c == (char *)0x0) {
    local_c = "";
  }
  UrlEncode_abi_cxx11_(aSStack_58,local_c);
  std::operator+((char *)asStack_70,(string *)"event=TestPartResult&file=");
  std::operator+(asStack_88,(char *)asStack_70);
  local_28 = TestPartResult::line_number(param_1);
  StreamableToString<int>(aiStack_40,&local_28);
  std::operator+(asStack_a0,asStack_88);
  std::operator+(asStack_b8,(char *)asStack_a0);
  pcVar1 = (char *)TestPartResult::message();
  UrlEncode_abi_cxx11_(aSStack_24,pcVar1);
  std::operator+(asStack_d0,asStack_b8);
  SendLn(this,asStack_d0);
  std::__cxx11::string::~string(asStack_d0);
  std::__cxx11::string::~string((string *)aSStack_24);
  std::__cxx11::string::~string(asStack_b8);
  std::__cxx11::string::~string(asStack_a0);
  std::__cxx11::string::~string((string *)aiStack_40);
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string((string *)aSStack_58);
  return;
}
