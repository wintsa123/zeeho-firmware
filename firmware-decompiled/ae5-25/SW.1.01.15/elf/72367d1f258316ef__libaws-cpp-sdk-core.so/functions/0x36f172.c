// 功能：功能未能确认；可见对 Aws::Config::Profile::IsSsoSessionSet、Aws::Config::Profile::GetSsoStartUrl_abi_cxx11_ 的调用。
// 名称：FUN_0036f172
// 地址：0x36f172
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_0036f172(string *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  SsoSession *this;
  string *psVar3;
  ostream *poVar4;
  ostringstream aoStack_210 [200];
  AWSBearerToken aAStack_148 [8];
  ostream aoStack_140 [200];
  string asStack_78 [24];
  ProfileConfigFileAWSCredentialsProvider aPStack_60 [24];
  HashingUtils aHStack_48 [24];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  string asStack_20 [12];
  int *local_14;

  iVar2 = Aws::Config::Profile::IsSsoSessionSet((Profile *)*param_2);
  if (iVar2 == 0) {
    Aws::Config::Profile::GetSsoStartUrl_abi_cxx11_((Profile *)*param_2);
    Aws::Utils::HashingUtils::CalculateSHA1(asStack_20);
    Aws::Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_48,(Array *)asStack_20);
    Aws::Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)asStack_20);
    Aws::Auth::ProfileConfigFileAWSCredentialsProvider::GetProfileDirectory_abi_cxx11_(aPStack_60);
    std::__cxx11::stringstream::stringstream((stringstream *)aAStack_148);
    std::operator<<(aoStack_140,(string *)aPStack_60);
    poVar4 = std::operator<<(aoStack_140,'/');
    poVar4 = std::operator<<(poVar4,"sso");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,"cache");
    poVar4 = std::operator<<(poVar4,'/');
    poVar4 = std::operator<<(poVar4,(string *)aHStack_48);
    std::operator<<(poVar4,".json");
    std::__cxx11::stringstream::str();
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_210);
      poVar4 = std::operator<<((ostream *)aoStack_210,"Loading token from: ");
      std::operator<<(poVar4,asStack_78);
      (**(code **)(*local_14 + 0x14))(local_14,5,"SSOCredentialsProvider",aoStack_210);
      std::__cxx11::ostringstream::~ostringstream(aoStack_210);
    }
    iVar2 = param_2[1];
    psVar3 = (string *)Aws::Config::Profile::GetSsoRegion_abi_cxx11_((Profile *)*param_2);
    std::__cxx11::string::operator=((string *)(iVar2 + 0x168),psVar3);
    Aws::Auth::SSOCredentialsProvider::LoadAccessTokenFile(param_1);
    std::__cxx11::string::~string(asStack_78);
    std::__cxx11::stringstream::~stringstream((stringstream *)aAStack_148);
    std::__cxx11::string::~string((string *)aPStack_60);
    std::__cxx11::string::~string((string *)aHStack_48);
  }
  else {
    iVar2 = param_2[1];
    this = (SsoSession *)Aws::Config::Profile::GetSsoSession((Profile *)*param_2);
    psVar3 = (string *)Aws::Config::Profile::SsoSession::GetSsoRegion_abi_cxx11_(this);
    std::__cxx11::string::operator=((string *)(iVar2 + 0x168),psVar3);
    Aws::Auth::SSOBearerTokenProvider::GetAWSBearerToken();
    Aws::Auth::AWSBearerToken::GetExpiration();
    iVar2 = param_2[1];
    *(undefined4 *)(iVar2 + 0x180) = local_30;
    *(undefined4 *)(iVar2 + 0x184) = uStack_2c;
    *(undefined1 *)(iVar2 + 0x188) = local_28;
    psVar3 = (string *)Aws::Auth::AWSBearerToken::GetToken_abi_cxx11_(aAStack_148);
    std::__cxx11::string::string(param_1,psVar3);
    Aws::Auth::AWSBearerToken::~AWSBearerToken(aAStack_148);
  }
  return param_1;
}
