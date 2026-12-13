// 功能：构造 SSOBearerTokenProvider 对象。
// 名称：SSOBearerTokenProvider
// 地址：0x370f98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::SSOBearerTokenProvider(std::__cxx11::string const&) */

SSOBearerTokenProvider * __thiscall
Aws::Auth::SSOBearerTokenProvider::SSOBearerTokenProvider
          (SSOBearerTokenProvider *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  AWSBearerTokenProviderBase::AWSBearerTokenProviderBase((AWSBearerTokenProviderBase *)this);
  *(undefined ***)this = &PTR__SSOBearerTokenProvider_0065ece0;
  std::
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::unique_ptr<Aws::Deleter<Aws::Internal::SSOCredentialsClient>,void>
            ((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
              *)(this + 4));
  std::__cxx11::string::string((string *)(this + 8),param_1);
  AWSBearerToken::AWSBearerToken((AWSBearerToken *)(this + 0x20));
  Utils::DateTime::DateTime((DateTime *)(this + 0x48),0);
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 0x58));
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
                             "Setting sso bearerToken provider to read config from ");
    std::operator<<(poVar3,(string *)(this + 8));
    (**(code **)(*local_14 + 0x14))(local_14,4,"SSOBearerTokenProvider",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return this;
}
