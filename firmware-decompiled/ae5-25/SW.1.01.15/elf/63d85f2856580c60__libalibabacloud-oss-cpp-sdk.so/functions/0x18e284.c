// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022a95c、FUN_0022a994、allocator、std::__cxx11::string::string、AlibabaCloud::OSS::OssError::OssError，使用字符串 "ValidateError"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0018e284
// 地址：0x18e284
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018e284(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  string *psVar4;
  string *psVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 local_3b4;
  undefined4 local_3b0;
  stringstream asStack_3ac [8];
  ostream aoStack_3a4 [200];
  string asStack_2dc [24];
  string asStack_2c4 [24];
  string asStack_2ac [24];
  Http aHStack_294 [24];
  undefined1 auStack_27c [48];
  Credentials aCStack_24c [72];
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_204 [24];
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1ec [24];
  OssError aOStack_1d4 [96];
  string asStack_174 [24];
  allocator aaStack_15c [4];
  string asStack_158 [24];
  allocator aaStack_140 [4];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string *local_20;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  cVar2 = FUN_0022a95c(param_3);
  if ((cVar2 == '\x01') && (cVar2 = FUN_0022a994(param_3 + 0x18), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_174,"ValidateError",aaStack_15c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_158,"The Bucket or Key is invalid.",aaStack_140);
    AlibabaCloud::OSS::OssError::OssError(aOStack_1d4,asStack_174,asStack_158);
    FUN_001963d6(param_1,aOStack_1d4);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_1d4);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
    std::__cxx11::string::~string(asStack_174);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
  }
  else {
    AlibabaCloud::OSS::ObjectMetaData::toHeaderCollection_abi_cxx11_();
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_204);
    piVar3 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_2 + 0x138));
    (**(code **)(*piVar3 + 8))(aCStack_24c,piVar3);
    AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_24c);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_13c,"security-token",aaStack_124);
      psVar4 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[](amStack_204,asStack_13c);
      psVar5 = (string *)AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_24c);
      std::__cxx11::string::operator=(psVar4,psVar5);
      std::__cxx11::string::~string(asStack_13c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
    }
    local_1c = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(param_3 + 100);
    local_3b0 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(local_1c);
    local_3b4 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_1c);
    while (iVar6 = std::operator!=((_Rb_tree_const_iterator *)&local_3b0,
                                   (_Rb_tree_const_iterator *)&local_3b4), iVar6 != 0) {
      local_20 = (string *)
                 std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_3b0);
      psVar4 = (string *)
               std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::operator[](amStack_204,local_20);
      std::__cxx11::string::operator=(psVar4,local_20 + 0x18);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_3b0);
    }
    uVar7 = FUN_001931c4(param_2 + 0x140);
    FUN_0019f8bc(asStack_120,uVar7);
    FUN_00226440(auStack_27c,asStack_120);
    std::__cxx11::string::~string(asStack_120);
    AlibabaCloud::OSS::Http::MethodToString_abi_cxx11_(aHStack_294,*(undefined4 *)(param_3 + 0x30));
    std::__cxx11::string::string(asStack_108);
    psVar4 = (string *)std::__cxx11::string::append((char *)asStack_108);
    pcVar8 = (char *)std::__cxx11::string::append(psVar4);
    psVar4 = (string *)std::__cxx11::string::append(pcVar8);
    psVar4 = (string *)std::__cxx11::string::append(psVar4);
    std::__cxx11::string::string(asStack_2ac,psVar4);
    std::__cxx11::string::~string(asStack_108);
    pcVar8 = AlibabaCloud::OSS::Http::EXPIRES;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,pcVar8,aaStack_d8);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_1ec,asStack_f0);
    std::__cxx11::string::string(asStack_2c4,psVar4);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    FUN_002264a4(auStack_27c,aHStack_294,asStack_2ac,asStack_2c4,amStack_1ec,amStack_204);
    piVar3 = (int *)FUN_001931c4(param_2 + 0x140);
    pcVar10 = *(code **)(*piVar3 + 8);
    uVar7 = FUN_0022648c(auStack_27c);
    uVar9 = AlibabaCloud::OSS::Credentials::AccessKeySecret_abi_cxx11_(aCStack_24c);
    (*pcVar10)(asStack_2dc,piVar3,uVar7,uVar9);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d4,"Expires",aaStack_bc);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_204,asStack_d4);
    std::__cxx11::string::operator=(psVar4,asStack_2c4);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b8,"OSSAccessKeyId",aaStack_a0);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_204,asStack_b8);
    psVar5 = (string *)AlibabaCloud::OSS::Credentials::AccessKeyId_abi_cxx11_(aCStack_24c);
    std::__cxx11::string::operator=(psVar4,psVar5);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"Signature",aaStack_84);
    psVar4 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_204,asStack_9c);
    std::__cxx11::string::operator=(psVar4,asStack_2dc);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
    std::__cxx11::stringstream::stringstream(asStack_3ac);
    iVar6 = FUN_0019fcda(param_2);
    FUN_0022c010(asStack_80,param_2 + 0x120,param_3,*(undefined1 *)(iVar6 + 0xb4));
    std::operator<<(aoStack_3a4,asStack_80);
    std::__cxx11::string::~string(asStack_80);
    FUN_0022c208(asStack_68,param_2 + 0x120,param_3,param_3 + 0x18);
    std::operator<<(aoStack_3a4,asStack_68);
    std::__cxx11::string::~string(asStack_68);
    std::operator<<(aoStack_3a4,"?");
    FUN_0022c434(asStack_50,amStack_204);
    std::operator<<(aoStack_3a4,asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::__cxx11::stringstream::str();
    FUN_00196508(param_1,asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::__cxx11::stringstream::~stringstream(asStack_3ac);
    std::__cxx11::string::~string(asStack_2dc);
    std::__cxx11::string::~string(asStack_2c4);
    std::__cxx11::string::~string(asStack_2ac);
    std::__cxx11::string::~string((string *)aHStack_294);
    FUN_00226468(auStack_27c);
    AlibabaCloud::OSS::Credentials::~Credentials(aCStack_24c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_204);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_1ec);
  }
  return param_1;
}
