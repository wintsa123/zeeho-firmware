// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、FilterUserAgentToken_abi_cxx11_ 的调用。
// 名称：AppendToUserAgent
// 地址：0x394480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AppendToUserAgent(std::__cxx11::string const&) */

void Aws::Client::AWSClient::AppendToUserAgent(string *param_1)

{
  char *pcVar1;
  int iVar2;
  Client aCStack_40 [24];
  string asStack_28 [28];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  FilterUserAgentToken_abi_cxx11_(aCStack_40,pcVar1);
  iVar2 = std::__cxx11::string::empty();
  if ((iVar2 == 0) &&
     (iVar2 = std::__cxx11::string::find(param_1 + 0x54,(uint)aCStack_40), iVar2 == -1)) {
    std::move<std::__cxx11::string&>((string *)aCStack_40);
    std::operator+((char *)asStack_28,(string *)&DAT_00586038);
    std::__cxx11::string::operator+=(param_1 + 0x54,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::string::~string((string *)aCStack_40);
  return;
}
