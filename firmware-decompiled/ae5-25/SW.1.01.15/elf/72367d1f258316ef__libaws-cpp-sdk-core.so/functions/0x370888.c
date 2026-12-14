// 功能：读取 Web Identity token 文件并调用 STS AssumeRoleWithWebIdentity 交换临时凭据，解析结果写入缓存；失败时记录 token 文件或 STS 错误。
// 名称：Reload
// 地址：0x370888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::Reload() */

void __thiscall
Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::Reload
          (STSAssumeRoleWebIdentityCredentialsProvider *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  STSAssumeRoleWithWebIdentityRequest *pSVar4;
  ostream *poVar5;
  string *psVar6;
  ostringstream aoStack_2c8 [200];
  string asStack_200 [24];
  STSCredentialsClient aSStack_1e8 [88];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  ifstream aiStack_148 [144];
  ios aiStack_b8 [136];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  allocator<char> aaStack_20 [4];
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
    std::operator<<((ostream *)aoStack_2c8,"Credentials have expired, attempting to renew from STS."
                   );
    (**(code **)(*local_14 + 0x14))
              (local_14,4,"STSAssumeRoleWithWebIdentityCredentialsProvider",aoStack_2c8);
    std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
  }
  uVar3 = std::__cxx11::string::c_str();
  std::ifstream::ifstream(aiStack_148,uVar3,8);
  bVar1 = std::ios::operator_cast_to_bool(aiStack_b8);
  if (bVar1) {
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_30)
    ;
    std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_28);
    std::allocator<char>::allocator();
    std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
              (asStack_200,local_30,uStack_2c,local_28,local_24,aaStack_20);
    std::allocator<char>::~allocator(aaStack_20);
    std::__cxx11::string::operator=((string *)(this + 0x180),asStack_200);
    std::__cxx11::string::~string(asStack_200);
    std::__cxx11::string::string(asStack_190,(string *)(this + 0x168));
    std::__cxx11::string::string(asStack_178,(string *)(this + 0x138));
    std::__cxx11::string::string(asStack_160,(string *)(this + 0x180));
    pSVar4 = (STSAssumeRoleWithWebIdentityRequest *)
             std::
             unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
             ::operator->((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                           *)(this + 0xd8));
    Internal::STSCredentialsClient::GetAssumeRoleWithWebIdentityCredentials(aSStack_1e8,pSVar4);
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
      poVar5 = std::operator<<((ostream *)aoStack_2c8,
                               "Successfully retrieved credentials with AWS_ACCESS_KEY: ");
      psVar6 = (string *)AWSCredentials::GetAWSAccessKeyId_abi_cxx11_((AWSCredentials *)aSStack_1e8)
      ;
      std::operator<<(poVar5,psVar6);
      (**(code **)(*local_1c + 0x14))
                (local_1c,6,"STSAssumeRoleWithWebIdentityCredentialsProvider",aoStack_2c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
    }
    AWSCredentials::operator=((AWSCredentials *)(this + 0xe0),(AWSCredentials *)aSStack_1e8);
    Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityResult::
    ~STSAssumeRoleWithWebIdentityResult((STSAssumeRoleWithWebIdentityResult *)aSStack_1e8);
    Internal::STSCredentialsClient::STSAssumeRoleWithWebIdentityRequest::
    ~STSAssumeRoleWithWebIdentityRequest((STSAssumeRoleWithWebIdentityRequest *)asStack_190);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2c8);
      poVar5 = std::operator<<((ostream *)aoStack_2c8,"Can\'t open token file: ");
      std::operator<<(poVar5,(string *)(this + 0x150));
      (**(code **)(*local_18 + 0x14))
                (local_18,2,"STSAssumeRoleWithWebIdentityCredentialsProvider",aoStack_2c8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2c8);
    }
  }
  std::ifstream::~ifstream(aiStack_148);
  return;
}
