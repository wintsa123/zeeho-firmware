// 功能：构造 SSOCredentialsProvider 对象。
// 名称：SSOCredentialsProvider
// 地址：0x36f020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::SSOCredentialsProvider(std::__cxx11::string const&) */

SSOCredentialsProvider * __thiscall
Aws::Auth::SSOCredentialsProvider::SSOCredentialsProvider
          (SSOCredentialsProvider *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__SSOCredentialsProvider_0065ecc4;
  std::
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
            ((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
              *)(this + 0xd8));
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0xe0));
  std::__cxx11::string::string((string *)(this + 0x138),param_1);
  std::__cxx11::string::string((string *)(this + 0x150));
  std::__cxx11::string::string((string *)(this + 0x168));
  Utils::DateTime::DateTime((DateTime *)(this + 0x180));
  SSOBearerTokenProvider::SSOBearerTokenProvider((SSOBearerTokenProvider *)(this + 400),param_1);
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    poVar3 = std::operator<<((ostream *)aoStack_dc,
                             "Setting sso credentials provider to read config from ");
    std::operator<<(poVar3,(string *)(this + 0x138));
    (**(code **)(*local_14 + 0x14))(local_14,4,"SSOCredentialsProvider",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
