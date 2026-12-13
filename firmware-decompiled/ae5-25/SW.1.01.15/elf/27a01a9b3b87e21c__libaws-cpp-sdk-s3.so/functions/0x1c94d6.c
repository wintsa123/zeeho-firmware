// 功能：S3ExpressIdentityProvider：读取 Identity。
// 名称：getIdentity
// 地址：0x1c94d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentityProvider::getIdentity(std::__cxx11::string const&) */

string * Aws::S3::S3ExpressIdentityProvider::getIdentity(string *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  CreateSessionResult *pCVar5;
  string *psVar6;
  int in_r1;
  string *in_r2;
  code *pcVar7;
  undefined4 uVar8;
  ostringstream aoStack_430 [200];
  undefined1 auStack_368 [16];
  CreateSessionResult aCStack_358 [136];
  Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> aOStack_2d0 [320];
  CreateSessionRequest aCStack_190 [196];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  DateTime aDStack_78 [20];
  SessionCredentials *local_64;
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  int *local_18;
  SessionCredentials *local_14;

  uVar8 = *(undefined4 *)(in_r1 + 4);
  pcVar7 = *(code **)(**(int **)(in_r1 + 4) + 0x34);
  Model::CreateSessionRequest::CreateSessionRequest(aCStack_190);
  uVar3 = Model::CreateSessionRequest::WithBucket(aCStack_190,in_r2);
  (*pcVar7)(aOStack_2d0,uVar8,uVar3);
  Model::CreateSessionRequest::~CreateSessionRequest(aCStack_190);
  cVar2 = Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::IsSuccess
                    (aOStack_2d0);
  if (cVar2 == '\x01') {
    pCVar5 = (CreateSessionResult *)
             Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::GetResult
                       (aOStack_2d0);
    Model::CreateSessionResult::CreateSessionResult(aCStack_358,pCVar5);
    local_64 = (SessionCredentials *)Model::CreateSessionResult::GetCredentials(aCStack_358);
    local_14 = local_64;
    FUN_001c945c(auStack_368,&local_64);
    psVar6 = (string *)Model::SessionCredentials::GetAccessKeyId_abi_cxx11_(local_14);
    std::__cxx11::string::string(asStack_60,psVar6);
    psVar6 = (string *)Model::SessionCredentials::GetSecretAccessKey_abi_cxx11_(local_14);
    std::__cxx11::string::string(asStack_48,psVar6);
    psVar6 = (string *)Model::SessionCredentials::GetSessionToken_abi_cxx11_(local_14);
    std::__cxx11::string::string(asStack_30,psVar6);
    S3ExpressIdentity::S3ExpressIdentity
              ((S3ExpressIdentity *)param_1,asStack_60,asStack_48,asStack_30,auStack_368);
    std::__cxx11::string::~string(asStack_30);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_60);
    Model::CreateSessionResult::~CreateSessionResult(aCStack_358);
  }
  else {
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_430);
      std::operator<<((ostream *)aoStack_430,"Failed to make S3Express Connect Call");
      (**(code **)(*local_18 + 0x14))(local_18,2,"S3ExpressIdentityProvider",aoStack_430);
      std::__cxx11::ostringstream::~ostringstream(aoStack_430);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"",aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"",aaStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"",aaStack_7c);
    Aws::Utils::DateTime::DateTime(aDStack_78);
    S3ExpressIdentity::S3ExpressIdentity
              ((S3ExpressIdentity *)param_1,asStack_cc,asStack_b0,asStack_94,aDStack_78);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  }
  Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::~Outcome(aOStack_2d0);
  return param_1;
}
