// 功能：构造 AWSHttpResourceClient 对象。
// 名称：AWSHttpResourceClient
// 地址：0x32d598
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::AWSHttpResourceClient(Aws::Client::ClientConfiguration
   const&, char const*) */

AWSHttpResourceClient * __thiscall
Aws::Internal::AWSHttpResourceClient::AWSHttpResourceClient
          (AWSHttpResourceClient *this,ClientConfiguration *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  ostringstream aoStack_e8 [200];
  allocator aaStack_20 [4];
  Http aHStack_1c [8];
  int *local_14;

  *(undefined ***)this = &PTR__AWSHttpResourceClient_0065d354;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_2,aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  Client::ComputeUserAgentString_abi_cxx11_((Client *)(this + 0x1c),param_1);
  std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x34),(shared_ptr *)(param_1 + 0x58))
  ;
  std::shared_ptr<Aws::Http::HttpClient>::shared_ptr((_func_decltype_nullptr *)(this + 0x3c));
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  unique_ptr<Aws::Deleter<Aws::Client::AWSErrorMarshaller>,void>
            ((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
              *)(this + 0x44));
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_e8);
    poVar3 = std::operator<<((ostream *)aoStack_e8,
                             "Creating AWSHttpResourceClient with max connections ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(uint *)(param_1 + 0x3c));
    poVar3 = std::operator<<(poVar3," and scheme ");
    pcVar4 = (char *)Http::SchemeMapper::ToString(*(undefined4 *)(param_1 + 0x1c));
    std::operator<<(poVar3,pcVar4);
    pcVar6 = *(code **)(*local_14 + 0x14);
    uVar5 = std::__cxx11::string::c_str();
    (*pcVar6)(local_14,4,uVar5,aoStack_e8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
  }
  Http::CreateHttpClient(aHStack_1c,param_1);
  std::shared_ptr<Aws::Http::HttpClient>::operator=
            ((shared_ptr<Aws::Http::HttpClient> *)(this + 0x3c),(shared_ptr *)aHStack_1c);
  std::shared_ptr<Aws::Http::HttpClient>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpClient> *)aHStack_1c);
  return this;
}
