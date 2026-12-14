// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a95c、AlibabaCloud::OSS::LiveChannelRequest::ChannelName_abi_cxx11_、FUN_0022aa28、AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::PlayList_abi_cxx11_、FUN_0022aa74，使用字符串 "ValidateError"，并访问全局量 LAB_00190ab8，根据条件分支处理。
// 名称：FUN_00190a38
// 地址：0x190a38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00190a38(undefined4 param_1,int param_2,LiveChannelRequest *param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  string *psVar5;
  string *psVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  string asStack_3a4 [24];
  string asStack_38c [24];
  undefined1 auStack_374 [48];
  stringstream asStack_344 [8];
  ostream aoStack_33c [200];
  string asStack_274 [24];
  Credentials aCStack_25c [72];
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_214 [24];
  OssError aOStack_1fc [96];
  string asStack_19c [24];
  allocator aaStack_184 [4];
  string asStack_180 [24];
  allocator aaStack_168 [4];
  string asStack_164 [24];
  allocator aaStack_14c [4];
  map amStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [28];

  cVar2 = FUN_0022a95c(param_3 + 0x44);
  if (cVar2 == '\x01') {
    uVar3 = AlibabaCloud::OSS::LiveChannelRequest::ChannelName_abi_cxx11_(param_3);
    cVar2 = FUN_0022aa28(uVar3);
    if (cVar2 == '\x01') {
      uVar3 = AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::PlayList_abi_cxx11_
                        ((GenerateRTMPSignedUrlRequest *)param_3);
      cVar2 = FUN_0022aa74(uVar3);
      if ((cVar2 == '\x01') &&
         (lVar11 = AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::Expires
                             ((GenerateRTMPSignedUrlRequest *)param_3), lVar11 != 0)) {
        bVar1 = false;
        goto LAB_00190ab8;
      }
    }
  }
  bVar1 = true;
LAB_00190ab8:
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_19c,"ValidateError",aaStack_184);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_180,"The Bucket or ChannelName or PlayListName or Expires is invalid.",
               aaStack_168);
    AlibabaCloud::OSS::OssError::OssError(aOStack_1fc,asStack_19c,asStack_180);
    FUN_001963d6(param_1,aOStack_1fc);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_1fc);
    std::__cxx11::string::~string(asStack_180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
    std::__cxx11::string::~string(asStack_19c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_184);
  }
  else {
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_214);
    piVar4 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_2 + 0x138));
    (**(code **)(*piVar4 + 8))(aCStack_25c,piVar4);
    AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_25c);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_164,"security-token",aaStack_14c);
      psVar5 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[](amStack_214,asStack_164);
      psVar6 = (string *)AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_25c);
      std::__cxx11::string::operator=(psVar5,psVar6);
      std::__cxx11::string::~string(asStack_164);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
    }
    (**(code **)(*(int *)param_3 + 0xc))(amStack_148,param_3);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::operator=(amStack_214,amStack_148);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)amStack_148);
    std::__cxx11::string::string(asStack_274);
    std::__cxx11::stringstream::stringstream(asStack_344);
    uVar12 = AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::Expires
                       ((GenerateRTMPSignedUrlRequest *)param_3);
    std::ostream::operator<<(aoStack_33c,uVar12);
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=(asStack_274,asStack_130);
    std::__cxx11::string::~string(asStack_130);
    uVar3 = FUN_001931c4(param_2 + 0x140);
    FUN_0019f8bc(asStack_118,uVar3);
    FUN_00226440(auStack_374,asStack_118);
    std::__cxx11::string::~string(asStack_118);
    std::__cxx11::string::string(asStack_100);
    psVar5 = (string *)std::__cxx11::string::append((char *)asStack_100);
    AlibabaCloud::OSS::LiveChannelRequest::Bucket_abi_cxx11_(param_3);
    pcVar7 = (char *)std::__cxx11::string::append(psVar5);
    psVar5 = (string *)std::__cxx11::string::append(pcVar7);
    AlibabaCloud::OSS::LiveChannelRequest::ChannelName_abi_cxx11_(param_3);
    psVar5 = (string *)std::__cxx11::string::append(psVar5);
    std::__cxx11::string::string(asStack_38c,psVar5);
    std::__cxx11::string::~string(asStack_100);
    FUN_00226960(auStack_374,asStack_274,asStack_38c,amStack_214);
    piVar4 = (int *)FUN_001931c4(param_2 + 0x140);
    pcVar10 = *(code **)(*piVar4 + 8);
    uVar3 = FUN_0022648c(auStack_374);
    uVar8 = AlibabaCloud::OSS::Credentials::AccessKeySecret_abi_cxx11_(aCStack_25c);
    (*pcVar10)(asStack_3a4,piVar4,uVar3,uVar8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,"Expires",aaStack_d0);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_214,asStack_e8);
    std::__cxx11::string::operator=(psVar5,asStack_274);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"OSSAccessKeyId",aaStack_b4);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_214,asStack_cc);
    psVar6 = (string *)AlibabaCloud::OSS::Credentials::AccessKeyId_abi_cxx11_(aCStack_25c);
    std::__cxx11::string::operator=(psVar5,psVar6);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"Signature",aaStack_98);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_214,asStack_b0);
    std::__cxx11::string::operator=(psVar5,asStack_3a4);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"",aaStack_7c);
    std::__cxx11::stringstream::str((string *)asStack_344);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    iVar9 = FUN_0019fcda(param_2);
    FUN_0022c2b8(asStack_78,param_2 + 0x120,param_3 + 0x44,*(undefined1 *)(iVar9 + 0xb4));
    std::operator<<(aoStack_33c,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::operator<<(aoStack_33c,"/live");
    FUN_0022c208(asStack_60,param_2 + 0x120,param_3 + 0x44,param_3 + 0x5c);
    std::operator<<(aoStack_33c,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::operator<<(aoStack_33c,"?");
    FUN_0022c434(asStack_48,amStack_214);
    std::operator<<(aoStack_33c,asStack_48);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::stringstream::str();
    FUN_00196508(param_1,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::__cxx11::string::~string(asStack_3a4);
    std::__cxx11::string::~string(asStack_38c);
    FUN_00226468(auStack_374);
    std::__cxx11::stringstream::~stringstream(asStack_344);
    std::__cxx11::string::~string(asStack_274);
    AlibabaCloud::OSS::Credentials::~Credentials(aCStack_25c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_214);
  }
  return param_1;
}
