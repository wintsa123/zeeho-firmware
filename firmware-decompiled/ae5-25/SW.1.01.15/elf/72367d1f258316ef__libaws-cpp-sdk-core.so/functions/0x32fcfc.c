// 功能：构造 STSCredentialsClient 对象。
// 名称：STSCredentialsClient
// 地址：0x32fcfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::STSCredentialsClient(Aws::Client::ClientConfiguration
   const&) */

STSCredentialsClient * __thiscall
Aws::Internal::STSCredentialsClient::STSCredentialsClient
          (STSCredentialsClient *this,ClientConfiguration *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  ostringstream aoStack_1d0 [200];
  stringstream asStack_108 [8];
  ostream aoStack_100 [200];
  unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
  auStack_38 [4];
  Aws aAStack_34 [4];
  string asStack_30 [24];
  int *local_18;
  int local_14;

  AWSHttpResourceClient::AWSHttpResourceClient
            ((AWSHttpResourceClient *)this,param_1,"STSResourceClient");
  *(undefined ***)this = &PTR__STSCredentialsClient_0065d408;
  std::__cxx11::string::string((string *)(this + 0x48));
  MakeUnique<Aws::Client::XmlErrorMarshaller>(aAStack_34,"STSResourceClient");
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>,void>
            (auStack_38,aAStack_34);
  AWSHttpResourceClient::SetErrorMarshaller((AWSHttpResourceClient *)this,auStack_38);
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  ~unique_ptr(auStack_38);
  std::unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>::
  ~unique_ptr((unique_ptr<Aws::Client::XmlErrorMarshaller,Aws::Deleter<Aws::Client::XmlErrorMarshaller>>
               *)aAStack_34);
  std::__cxx11::stringstream::stringstream(asStack_108);
  if (*(int *)(param_1 + 0x1c) == 0) {
    std::operator<<(aoStack_100,"http://");
  }
  else {
    std::operator<<(aoStack_100,"https://");
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006882a8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006882a8), iVar2 != 0)) {
    DAT_006882a4 = Utils::HashingUtils::HashString("cn-north-1");
    __cxa_guard_release(&DAT_006882a8);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006882b0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_006882b0), iVar2 != 0)) {
    DAT_006882ac = Utils::HashingUtils::HashString("cn-northwest-1");
    __cxa_guard_release(&DAT_006882b0);
  }
  pcVar3 = (char *)std::__cxx11::string::c_str();
  local_14 = Utils::HashingUtils::HashString(pcVar3);
  poVar4 = std::operator<<(aoStack_100,"sts.");
  poVar4 = std::operator<<(poVar4,(string *)(param_1 + 0x20));
  std::operator<<(poVar4,".amazonaws.com");
  if ((local_14 == DAT_006882a4) || (local_14 == DAT_006882ac)) {
    std::operator<<(aoStack_100,".cn");
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::string::operator=((string *)(this + 0x48),asStack_30);
  std::__cxx11::string::~string(asStack_30);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1d0);
    poVar4 = std::operator<<((ostream *)aoStack_1d0,"Creating STS ResourceClient with endpoint: ");
    std::operator<<(poVar4,(string *)(this + 0x48));
    (**(code **)(*local_18 + 0x14))(local_18,4,"STSResourceClient",aoStack_1d0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1d0);
  }
  std::__cxx11::stringstream::~stringstream(asStack_108);
  return this;
}
