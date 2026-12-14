// 功能：AWSAuthV4Signer::SignRequestWithSigV4a：使用 SigV4A 算法对给定 HTTP 请求计算并写入签名头，处理多区域签名凭据与 x-amz 头。
// 名称：SignRequestWithSigV4a
// 地址：0x375a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::SignRequestWithSigV4a(Aws::Http::HttpRequest&, char const*, char
   const*, bool, long long, Aws::Crt::Auth::SignatureType) const */

undefined1
Aws::Client::AWSAuthV4Signer::SignRequestWithSigV4a
          (int *param_1,HttpRequest *param_2,char *param_3,char *param_4,bool param_5)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  aws_allocator *paVar4;
  _func_bool_aws_byte_cursor_ptr_void_ptr *p_Var5;
  URI *pUVar6;
  int iVar7;
  __shared_ptr *this;
  ostream *poVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined1 uVar11;
  code *pcVar12;
  int in_stack_00000010;
  ostringstream aoStack_43c [200];
  string asStack_374 [27];
  undefined1 local_359;
  __shared_ptr_access<Aws::Crt::Auth::Sigv4HttpRequestSigner,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_358 [8];
  shared_ptr<Aws::Crt::Http::HttpRequest> asStack_350 [8];
  AwsSigningConfig aAStack_348 [288];
  Aws aAStack_228 [8];
  AWSCredentials aAStack_220 [88];
  shared_ptr<Aws::Http::ServiceSpecificParameters> asStack_1c8 [8];
  Crt aCStack_1c0 [8];
  Crt aCStack_1b8 [8];
  Crt aCStack_1b0 [8];
  longlong local_1a8 [3];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_18c [28];
  StlAllocator<char> aSStack_170 [4];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_16c [28];
  StlAllocator<char> aSStack_150 [4];
  DateTime aDStack_14c [108];
  time_point_conflict atStack_e0 [8];
  undefined1 auStack_d8 [20];
  undefined1 auStack_c4 [4];
  allocator aaStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_b4 [28];
  StlAllocator<char> aSStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_78 [28];
  StlAllocator<char> aSStack_5c [4];
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> abStack_58 [28];
  StlAllocator<char> aSStack_3c [4];
  function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> afStack_38 [16];
  HttpRequest *local_28;
  undefined1 *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  pcVar12 = *(code **)(*param_1 + 0x38);
  Http::HttpRequest::GetServiceSpecificParameters();
  (*pcVar12)(aAStack_220,param_1,asStack_1c8);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr(asStack_1c8);
  Auth::AWSCredentials::GetAWSAccessKeyId_abi_cxx11_(aAStack_220);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Crt::ByteCursorFromCString(aCStack_1c0,pcVar3);
  Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_220);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Crt::ByteCursorFromCString(aCStack_1b8,pcVar3);
  Auth::AWSCredentials::GetSessionToken_abi_cxx11_(aAStack_220);
  pcVar3 = (char *)std::__cxx11::string::c_str();
  Crt::ByteCursorFromCString(aCStack_1b0,pcVar3);
  Auth::AWSCredentials::GetExpiration();
  local_1a8[0] = Utils::DateTime::Seconds();
  MakeShared<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (aAStack_228,"AWSAuthSymmetricV4Signer",(aws_byte_cursor *)aCStack_1c0,
             (aws_byte_cursor *)aCStack_1b8,(aws_byte_cursor *)aCStack_1b0,local_1a8);
  paVar4 = (aws_allocator *)Crt::ApiAllocator();
  Crt::Auth::AwsSigningConfig::AwsSigningConfig(aAStack_348,paVar4);
  Crt::Auth::AwsSigningConfig::SetSigningAlgorithm(aAStack_348,1);
  Crt::Auth::AwsSigningConfig::SetSignatureType(aAStack_348,in_stack_00000010);
  Crt::StlAllocator<char>::StlAllocator(aSStack_170);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (abStack_18c,param_3,(StlAllocator *)aSStack_170);
  Crt::Auth::AwsSigningConfig::SetRegion(aAStack_348,(basic_string *)abStack_18c);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string(abStack_18c);
  Crt::StlAllocator<char>::~StlAllocator(aSStack_170);
  Crt::StlAllocator<char>::StlAllocator(aSStack_150);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            (abStack_16c,param_4,(StlAllocator *)aSStack_150);
  Crt::Auth::AwsSigningConfig::SetService(aAStack_348,(basic_string *)abStack_16c);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string(abStack_16c);
  Crt::StlAllocator<char>::~StlAllocator(aSStack_150);
  (**(code **)(*param_1 + 0x30))(auStack_d8,param_1);
  Utils::DateTime::UnderlyingTimestamp();
  Crt::DateTime::DateTime(aDStack_14c,atStack_e0);
  Crt::Auth::AwsSigningConfig::SetSigningTimepoint(aAStack_348,aDStack_14c);
  Crt::Auth::AwsSigningConfig::SetUseDoubleUriEncode(aAStack_348,SUB41(param_1[0x5f],0));
  Crt::Auth::AwsSigningConfig::SetShouldNormalizeUriPath(aAStack_348,true);
  Crt::Auth::AwsSigningConfig::SetOmitSessionToken(aAStack_348,false);
  Crt::Auth::AwsSigningConfig::SetShouldSignHeaderUserData(aAStack_348,param_1 + 0x16);
  p_Var5 = (_func_bool_aws_byte_cursor_ptr_void_ptr *)FUN_0037571e(auStack_c4);
  Crt::Auth::AwsSigningConfig::SetShouldSignHeaderCallback(aAStack_348,p_Var5);
  pcVar3 = DAT_006716b0;
  if (in_stack_00000010 == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_374,pcVar3,aaStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
    if (param_5 == false) {
      pUVar6 = (URI *)Http::HttpRequest::GetUri(param_2);
      iVar7 = Http::URI::GetScheme(pUVar6);
      if (iVar7 != 1) goto LAB_00375cd0;
      bVar2 = false;
    }
    else {
LAB_00375cd0:
      bVar2 = true;
    }
    if (bVar2) {
      this = (__shared_ptr *)(**(code **)(*(int *)param_2 + 0x20))(param_2);
      bVar2 = std::__shared_ptr::operator_cast_to_bool(this);
      if (bVar2) {
        local_bc = 0;
        local_b8 = 0;
        std::__cxx11::string::operator=(asStack_374,0,0);
      }
      else {
        local_1c = (int *)Utils::Logging::GetLogSystem();
        if (local_1c == (int *)0x0) {
LAB_00375d2c:
          bVar2 = false;
        }
        else {
          iVar7 = (**(code **)(*local_1c + 8))(local_1c);
          if (iVar7 < 5) goto LAB_00375d2c;
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_43c);
          poVar8 = std::operator<<((ostream *)aoStack_43c,"Using cached empty string sha256 ");
          poVar8 = std::operator<<(poVar8,DAT_006716c0);
          std::operator<<(poVar8," because payload is empty.");
          (**(code **)(*local_1c + 0x14))(local_1c,5,"AWSAuthSymmetricV4Signer",aoStack_43c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_43c);
        }
        std::__cxx11::string::operator=(asStack_374,DAT_006716c0);
      }
    }
    else {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if (local_18 == (int *)0x0) {
LAB_00375dea:
        bVar2 = false;
      }
      else {
        iVar7 = (**(code **)(*local_18 + 8))(local_18);
        if (iVar7 < 5) goto LAB_00375dea;
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_43c);
        poVar8 = std::operator<<((ostream *)aoStack_43c,
                                 "Note: Http payloads are not being signed. signPayloads=");
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,param_5);
        poVar8 = std::operator<<(poVar8," http scheme=");
        pUVar6 = (URI *)Http::HttpRequest::GetUri(param_2);
        uVar9 = Http::URI::GetScheme(pUVar6);
        pcVar3 = (char *)Http::SchemeMapper::ToString(uVar9);
        std::operator<<(poVar8,pcVar3);
        (**(code **)(*local_18 + 0x14))(local_18,5,"AWSAuthSymmetricV4Signer",aoStack_43c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_43c);
      }
    }
    pcVar3 = (char *)std::__cxx11::string::c_str();
    Crt::StlAllocator<char>::StlAllocator(aSStack_98);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(abStack_b4,pcVar3,(StlAllocator *)aSStack_98);
    Crt::Auth::AwsSigningConfig::SetSignedBodyValue(aAStack_348,(basic_string *)abStack_b4);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    ~basic_string(abStack_b4);
    Crt::StlAllocator<char>::~StlAllocator(aSStack_98);
    Crt::Auth::AwsSigningConfig::SetSignedBodyHeader(aAStack_348,(char)param_1[4] != '\0');
    std::__cxx11::string::~string(asStack_374);
  }
  else {
    if (in_stack_00000010 != 1) {
      local_14 = (int *)Utils::Logging::GetLogSystem();
      if (local_14 == (int *)0x0) {
LAB_00375ff2:
        bVar2 = false;
      }
      else {
        iVar7 = (**(code **)(*local_14 + 8))(local_14);
        if (iVar7 < 2) goto LAB_00375ff2;
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_43c);
        std::operator<<((ostream *)aoStack_43c,
                        "The signature type should be either \"HttpRequestViaHeaders\" or \"HttpRequestViaQueryParams\""
                       );
        (**(code **)(*local_14 + 0x14))(local_14,2,"AWSAuthSymmetricV4Signer",aoStack_43c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_43c);
      }
      uVar11 = 0;
      goto LAB_003760fa;
    }
    pcVar12 = *(code **)(*param_1 + 0x3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,param_4,aaStack_7c);
    iVar7 = (*pcVar12)(param_1,asStack_94);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    pcVar1 = DAT_006716c0;
    pcVar3 = DAT_006716b0;
    if (iVar7 == 0) {
      Crt::StlAllocator<char>::StlAllocator(aSStack_3c);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string(abStack_58,pcVar1,(StlAllocator *)aSStack_3c);
      Crt::Auth::AwsSigningConfig::SetSignedBodyValue(aAStack_348,(basic_string *)abStack_58);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      ~basic_string(abStack_58);
      Crt::StlAllocator<char>::~StlAllocator(aSStack_3c);
    }
    else {
      Crt::StlAllocator<char>::StlAllocator(aSStack_5c);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      basic_string(abStack_78,pcVar3,(StlAllocator *)aSStack_5c);
      Crt::Auth::AwsSigningConfig::SetSignedBodyValue(aAStack_348,(basic_string *)abStack_78);
      std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
      ~basic_string(abStack_78);
      Crt::StlAllocator<char>::~StlAllocator(aSStack_5c);
    }
  }
  Crt::Auth::AwsSigningConfig::SetExpirationInSeconds(CONCAT44(aAStack_348,aAStack_348));
  Crt::Auth::AwsSigningConfig::SetCredentials(aAStack_348,(shared_ptr *)aAStack_228);
  (**(code **)(*(int *)param_2 + 0x40))(asStack_350,param_2);
  MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>((char *)a_Stack_358);
  local_359 = 1;
  piVar10 = (int *)std::
                   __shared_ptr_access<Aws::Crt::Auth::Sigv4HttpRequestSigner,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_358);
  pcVar12 = *(code **)(*piVar10 + 8);
  local_24 = &local_359;
  local_20 = in_stack_00000010;
  local_28 = param_2;
  FUN_0039ebe6(afStack_38,param_2,local_24,in_stack_00000010);
  (*pcVar12)(piVar10,asStack_350,aAStack_348,afStack_38);
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)>::~function(afStack_38)
  ;
  uVar11 = local_359;
  std::shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)a_Stack_358);
  std::shared_ptr<Aws::Crt::Http::HttpRequest>::~shared_ptr(asStack_350);
LAB_003760fa:
  Crt::Auth::AwsSigningConfig::~AwsSigningConfig(aAStack_348);
  std::shared_ptr<Aws::Crt::Auth::Credentials>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)aAStack_228);
  Auth::AWSCredentials::~AWSCredentials(aAStack_220);
  return uVar11;
}
