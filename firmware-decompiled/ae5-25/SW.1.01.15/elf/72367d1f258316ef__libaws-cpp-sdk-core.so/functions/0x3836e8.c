// 功能：功能未能确认；可见对 Http::URI::GetAuthority_abi_cxx11_、std::__cxx11::string::rfind 的调用。
// 名称：AddPrefixIfMissing
// 地址：0x3836e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::AddPrefixIfMissing(std::__cxx11::string const&) */

string * Aws::Endpoint::AWSEndpoint::AddPrefixIfMissing(string *param_1)

{
  string *psVar1;
  int iVar2;
  int in_r1;
  string *in_r2;
  string asStack_154 [24];
  string asStack_13c [24];
  AWSError<Aws::Client::CoreErrors> aAStack_124 [172];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  psVar1 = (string *)Http::URI::GetAuthority_abi_cxx11_((URI *)(in_r1 + 4));
  iVar2 = std::__cxx11::string::rfind(psVar1,(uint)in_r2);
  if (iVar2 == 0) {
    Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
              ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)param_1);
  }
  else {
    Http::URI::GetAuthority_abi_cxx11_((URI *)(in_r1 + 4));
    std::operator+(asStack_154,in_r2);
    iVar2 = Utils::IsValidHost(asStack_154);
    std::__cxx11::string::~string(asStack_154);
    if (iVar2 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_78,"",aaStack_60);
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_2c,"Failed to add host prefix, resulting uri is an invalid hostname: ",
                 aaStack_14);
      std::operator+(asStack_44,asStack_2c);
      Http::URI::GetAuthority_abi_cxx11_((URI *)(in_r1 + 4));
      std::operator+(asStack_5c,asStack_44);
      Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_124,0x67,asStack_78,asStack_5c,0);
      Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
                ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)param_1,
                 (AWSError *)aAStack_124);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_124);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    }
    else {
      Http::URI::GetAuthority_abi_cxx11_((URI *)(in_r1 + 4));
      std::operator+(asStack_13c,in_r2);
      Http::URI::SetAuthority((URI *)(in_r1 + 4),asStack_13c);
      std::__cxx11::string::~string(asStack_13c);
      Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
                ((Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *)param_1);
    }
  }
  return param_1;
}
