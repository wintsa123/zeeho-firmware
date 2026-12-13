// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：GenerateStringToSign
// 地址：0x374774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::GenerateStringToSign(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

string * Aws::Client::AWSAuthEventStreamV4Signer::GenerateStringToSign
                   (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  ostream *poVar1;
  string *in_stack_00000004;
  string *in_stack_00000008;
  stringstream asStack_e0 [8];
  ostream aoStack_d8 [204];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  poVar1 = std::operator<<(aoStack_d8,Auth::AWSAuthHelper::AWS_HMAC_SHA256);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  poVar1 = std::operator<<(poVar1,param_3);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  poVar1 = std::operator<<(poVar1,param_4);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,in_stack_00000004);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,in_stack_00000008);
  poVar1 = std::operator<<(poVar1,"/");
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::AWS4_REQUEST);
  poVar1 = std::operator<<(poVar1,Auth::AWSAuthHelper::NEWLINE);
  std::operator<<(poVar1,param_5);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return param_1;
}
