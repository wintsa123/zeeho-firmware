// 功能：AWSAuthEventStreamV4Signer::SignRequest 对事件流请求执行种子 SigV4 签名：规范化请求头与请求签名串，结合凭据、区域和服务重新计算请求哈希，调用 SetAwsAuthorization/SetAwsSessionToken 写入 authorization 和 x-amz-security-token 等签名字段。
// 名称：SignRequest
// 地址：0x372f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::SignRequest(Aws::Http::HttpRequest&, char const*, char
   const*, bool) const */

undefined4
Aws::Client::AWSAuthEventStreamV4Signer::SignRequest
          (HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  string *psVar5;
  char *pcVar6;
  ostream *poVar7;
  Array *pAVar8;
  undefined4 uVar9;
  code *pcVar10;
  ostringstream aoStack_56c [200];
  undefined4 local_4a4;
  undefined4 local_4a0;
  AWSAuthHelper aAStack_49c [24];
  string asStack_484 [24];
  stringstream asStack_46c [8];
  ostream aoStack_464 [200];
  AWSAuthEventStreamV4Signer aAStack_39c [12];
  string asStack_390 [24];
  string asStack_378 [24];
  string asStack_360 [24];
  string asStack_348 [24];
  HashingUtils aHStack_330 [24];
  Array<unsigned_char> aAStack_318 [12];
  string asStack_30c [20];
  AWSAuthHelper aAStack_2f8 [24];
  string asStack_2e0 [24];
  string asStack_2c8 [24];
  stringstream asStack_2b0 [8];
  ostream aoStack_2a8 [200];
  stringstream asStack_1e0 [8];
  ostream aoStack_1d8 [200];
  string asStack_110 [24];
  undefined1 auStack_f8 [16];
  AWSCredentials aAStack_e8 [92];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  map amStack_70 [24];
  allocator aaStack_58 [4];
  allocator aaStack_54 [4];
  HashingUtils aHStack_50 [24];
  string *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  piVar3 = (int *)std::
                  __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_1 + 0x168));
  (**(code **)(*piVar3 + 8))(aAStack_e8,piVar3);
  Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_e8);
  iVar4 = std::__cxx11::string::empty();
  if (iVar4 == 0) {
    Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_e8);
    iVar4 = std::__cxx11::string::empty();
    if (iVar4 == 0) {
      bVar1 = false;
      goto LAB_00372fc8;
    }
  }
  bVar1 = true;
LAB_00372fc8:
  if (bVar1) {
    uVar9 = 1;
  }
  else {
    Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_e8);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      psVar5 = (string *)Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_e8);
      Http::HttpRequest::SetAwsSessionToken((HttpRequest *)param_2,psVar5);
    }
    uVar9 = Auth::AWSAuthHelper::X_AMZ_CONTENT_SHA256;
    pcVar6 = DAT_00671670;
    pcVar10 = *(code **)(*(int *)param_2 + 0x10);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,pcVar6,aaStack_74);
    (*pcVar10)(param_2,uVar9,asStack_8c);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    (**(code **)(*(int *)param_1 + 0x30))(auStack_f8,param_1);
    Utils::DateTime::ToGmtString_abi_cxx11_(asStack_110,auStack_f8,2);
    (**(code **)(*(int *)param_2 + 0x10))(param_2,"X-Amz-Date",asStack_110);
    std::__cxx11::stringstream::stringstream(asStack_1e0);
    std::__cxx11::stringstream::stringstream(asStack_2b0);
    (**(code **)(*(int *)param_2 + 8))(amStack_70,param_2);
    Auth::AWSAuthHelper::CanonicalizeHeaders(aAStack_49c,amStack_70);
    local_1c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)aAStack_49c;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)amStack_70);
    local_4a0 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_1c);
    local_4a4 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_1c);
    while (iVar4 = std::operator!=((_Rb_tree_iterator *)&local_4a0,(_Rb_tree_iterator *)&local_4a4),
          iVar4 != 0) {
      local_38 = (string *)
                 std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_4a0);
      iVar4 = ShouldSignHeader((AWSAuthEventStreamV4Signer *)param_1,local_38);
      if (iVar4 != 0) {
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(aoStack_1d8,pcVar6);
        poVar7 = std::operator<<(poVar7,":");
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(poVar7,pcVar6);
        std::operator<<(poVar7,Auth::AWSAuthHelper::NEWLINE);
        pcVar6 = (char *)std::__cxx11::string::c_str();
        poVar7 = std::operator<<(aoStack_2a8,pcVar6);
        std::operator<<(poVar7,";");
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_4a0);
    }
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)aAStack_49c);
    std::__cxx11::stringstream::str();
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_56c);
      poVar7 = std::operator<<((ostream *)aoStack_56c,"Canonical Header String: ");
      std::operator<<(poVar7,asStack_2c8);
      (**(code **)(*local_20 + 0x14))(local_20,5,DAT_00671678,aoStack_56c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
    }
    std::__cxx11::stringstream::str();
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::__cxx11::string::pop_back();
    }
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_56c);
      poVar7 = std::operator<<((ostream *)aoStack_56c,"Signed Headers value:");
      std::operator<<(poVar7,asStack_2e0);
      (**(code **)(*local_24 + 0x14))(local_24,5,DAT_00671678,aoStack_56c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
    }
    Auth::AWSAuthHelper::CanonicalizeRequestSigningString_abi_cxx11_
              (aAStack_2f8,(HttpRequest *)param_2,true);
    std::__cxx11::string::append((string *)aAStack_2f8);
    std::__cxx11::string::append((char *)aAStack_2f8);
    std::__cxx11::string::append((string *)aAStack_2f8);
    std::__cxx11::string::append((char *)aAStack_2f8);
    std::__cxx11::string::append((char *)aAStack_2f8);
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_56c);
      poVar7 = std::operator<<((ostream *)aoStack_56c,"Canonical Request String: ");
      std::operator<<(poVar7,(string *)aAStack_2f8);
      (**(code **)(*local_28 + 0x14))(local_28,5,DAT_00671678,aoStack_56c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
    }
    Utils::Crypto::Sha256::Calculate(asStack_30c);
    cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                      ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_30c);
    if (cVar2 == '\x01') {
      pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_30c);
      Utils::Array<unsigned_char>::Array(aAStack_318,pAVar8);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_330,(Array *)aAStack_318);
      Utils::DateTime::ToGmtString_abi_cxx11_((char *)asStack_348);
      if (param_3 == (char *)0x0) {
        std::__cxx11::string::string(asStack_360,(string *)(param_1 + 0x28));
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_360,param_3,aaStack_58);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      }
      if ((char *)(uint)param_4 == (char *)0x0) {
        std::__cxx11::string::string(asStack_378,(string *)(param_1 + 0x10));
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_378,(char *)(uint)param_4,aaStack_54);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      }
      GenerateStringToSign
                (asStack_390,(string *)param_1,asStack_110,asStack_348,(string *)aHStack_330);
      GenerateSignature(aAStack_39c,(AWSCredentials *)param_1,(string *)aAStack_e8,asStack_390,
                        asStack_348,asStack_360);
      std::__cxx11::stringstream::stringstream(asStack_46c);
      poVar7 = std::operator<<(aoStack_464,Auth::AWSAuthHelper::AWS_HMAC_SHA256);
      poVar7 = std::operator<<(poVar7," ");
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::CREDENTIAL);
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::EQ);
      psVar5 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_e8);
      poVar7 = std::operator<<(poVar7,psVar5);
      poVar7 = std::operator<<(poVar7,"/");
      poVar7 = std::operator<<(poVar7,asStack_348);
      poVar7 = std::operator<<(poVar7,"/");
      poVar7 = std::operator<<(poVar7,asStack_360);
      poVar7 = std::operator<<(poVar7,"/");
      poVar7 = std::operator<<(poVar7,asStack_378);
      poVar7 = std::operator<<(poVar7,"/");
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::AWS4_REQUEST);
      poVar7 = std::operator<<(poVar7,", ");
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::SIGNED_HEADERS);
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::EQ);
      poVar7 = std::operator<<(poVar7,asStack_2e0);
      poVar7 = std::operator<<(poVar7,", ");
      poVar7 = std::operator<<(poVar7,"Signature");
      poVar7 = std::operator<<(poVar7,Auth::AWSAuthHelper::EQ);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_50,(Array *)aAStack_39c);
      std::operator<<(poVar7,(string *)aHStack_50);
      std::__cxx11::string::~string((string *)aHStack_50);
      std::__cxx11::stringstream::str();
      local_2c = (int *)Utils::Logging::GetLogSystem();
      if ((local_2c == (int *)0x0) || (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_56c);
        poVar7 = std::operator<<((ostream *)aoStack_56c,"Signing request with: ");
        std::operator<<(poVar7,asStack_484);
        (**(code **)(*local_2c + 0x14))(local_2c,5,DAT_00671678,aoStack_56c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
      }
      Http::HttpRequest::SetAwsAuthorization((HttpRequest *)param_2,asStack_484);
      psVar5 = (string *)Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_e8);
      Http::HttpRequest::SetSigningAccessKey((HttpRequest *)param_2,psVar5);
      Http::HttpRequest::SetSigningRegion((HttpRequest *)param_2,asStack_360);
      uVar9 = 1;
      std::__cxx11::string::~string(asStack_484);
      std::__cxx11::stringstream::~stringstream(asStack_46c);
      Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_39c);
      std::__cxx11::string::~string(asStack_390);
      std::__cxx11::string::~string(asStack_378);
      std::__cxx11::string::~string(asStack_360);
      std::__cxx11::string::~string(asStack_348);
      std::__cxx11::string::~string((string *)aHStack_330);
      Utils::Array<unsigned_char>::~Array(aAStack_318);
    }
    else {
      local_30 = (int *)Utils::Logging::GetLogSystem();
      if ((local_30 == (int *)0x0) || (iVar4 = (**(code **)(*local_30 + 8))(local_30), iVar4 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_56c);
        std::operator<<((ostream *)aoStack_56c,"Failed to hash (sha256) request string");
        (**(code **)(*local_30 + 0x14))(local_30,2,DAT_00671678,aoStack_56c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
      }
      local_34 = (int *)Utils::Logging::GetLogSystem();
      if ((local_34 == (int *)0x0) || (iVar4 = (**(code **)(*local_34 + 8))(local_34), iVar4 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_56c);
        poVar7 = std::operator<<((ostream *)aoStack_56c,"The request string is: \"");
        poVar7 = std::operator<<(poVar7,(string *)aAStack_2f8);
        std::operator<<(poVar7,"\"");
        (**(code **)(*local_34 + 0x14))(local_34,5,DAT_00671678,aoStack_56c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_56c);
      }
      uVar9 = 0;
    }
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_30c);
    std::__cxx11::string::~string((string *)aAStack_2f8);
    std::__cxx11::string::~string(asStack_2e0);
    std::__cxx11::string::~string(asStack_2c8);
    std::__cxx11::stringstream::~stringstream(asStack_2b0);
    std::__cxx11::stringstream::~stringstream(asStack_1e0);
    std::__cxx11::string::~string(asStack_110);
  }
  Auth::AWSCredentials::~AWSCredentials(aAStack_e8);
  return uVar9;
}
