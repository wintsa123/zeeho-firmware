// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_、std::__cxx11::string::empty、allocator、std::__cxx11::string::string、AlibabaCloud::OSS::HttpMessage::addHeader，使用字符串 "x-oss-security-token"，并访问全局量 DAT_0027c084，根据条件分支处理。
// 名称：FUN_001883cc
// 地址：0x1883cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001883cc(int param_1,
                 __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2,OssRequest *param_3)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  HttpMessage *pHVar5;
  string *psVar6;
  int iVar7;
  HttpRequest *this;
  undefined4 uVar8;
  undefined4 uVar9;
  ostream *poVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 local_2a0;
  undefined4 local_29c;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_298 [24];
  stringstream asStack_280 [8];
  ostream aoStack_278 [200];
  string asStack_1b0 [24];
  undefined1 auStack_198 [48];
  string asStack_168 [24];
  string asStack_150 [24];
  Http aHStack_138 [24];
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_120 [24];
  Credentials aCStack_108 [72];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  string asStack_88 [24];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  string asStack_3c [24];
  string *local_24;
  OssRequest *local_20;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;

  piVar4 = (int *)std::
                  __shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<AlibabaCloud::OSS::CredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_1 + 0x138));
  (**(code **)(*piVar4 + 8))(aCStack_108,piVar4);
  AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_108);
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    pHVar5 = (HttpMessage *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c0,"x-oss-security-token",aaStack_a8);
    psVar6 = (string *)AlibabaCloud::OSS::Credentials::SessionToken_abi_cxx11_(aCStack_108);
    AlibabaCloud::OSS::HttpMessage::addHeader(pHVar5,asStack_c0,psVar6);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  }
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_120);
  (**(code **)(*(int *)param_3 + 0xc))(amStack_298,param_3);
  local_1c = amStack_298;
  local_29c = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(local_1c);
  local_2a0 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_1c);
  while (iVar7 = std::operator!=((_Rb_tree_iterator *)&local_29c,(_Rb_tree_iterator *)&local_2a0),
        iVar7 != 0) {
    local_24 = (string *)
               std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_29c);
    psVar6 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](amStack_120,local_24);
    std::__cxx11::string::operator=(psVar6,local_24 + 0x18);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_29c);
  }
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_298);
  this = (HttpRequest *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(param_2);
  uVar8 = AlibabaCloud::OSS::HttpRequest::method(this);
  AlibabaCloud::OSS::Http::MethodToString_abi_cxx11_(aHStack_138,uVar8);
  local_20 = param_3;
  std::__cxx11::string::string(asStack_150);
  std::__cxx11::string::append((char *)asStack_150);
  AlibabaCloud::OSS::OssRequest::bucket_abi_cxx11_(local_20);
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    AlibabaCloud::OSS::OssRequest::bucket_abi_cxx11_(local_20);
    std::__cxx11::string::append(asStack_150);
    std::__cxx11::string::append((char *)asStack_150);
  }
  AlibabaCloud::OSS::OssRequest::key_abi_cxx11_(local_20);
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    AlibabaCloud::OSS::OssRequest::key_abi_cxx11_(local_20);
    std::__cxx11::string::append(asStack_150);
  }
  std::__shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(param_2);
  pcVar2 = AlibabaCloud::OSS::Http::DATE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_a4,pcVar2,aaStack_8c);
  AlibabaCloud::OSS::HttpMessage::Header(asStack_168);
  std::__cxx11::string::~string(asStack_a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  uVar8 = FUN_001931c4(param_1 + 0x140);
  FUN_0019f8bc(asStack_88,uVar8);
  FUN_00226440(auStack_198,asStack_88);
  std::__cxx11::string::~string(asStack_88);
  pHVar5 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  uVar8 = AlibabaCloud::OSS::HttpMessage::Headers_abi_cxx11_(pHVar5);
  FUN_002264a4(auStack_198,aHStack_138,asStack_150,asStack_168,uVar8,amStack_120);
  piVar4 = (int *)FUN_001931c4(param_1 + 0x140);
  pcVar12 = *(code **)(*piVar4 + 8);
  uVar8 = FUN_0022648c(auStack_198);
  uVar9 = AlibabaCloud::OSS::Credentials::AccessKeySecret_abi_cxx11_(aCStack_108);
  (*pcVar12)(asStack_1b0,piVar4,uVar8,uVar9);
  std::__cxx11::stringstream::stringstream(asStack_280);
  poVar10 = std::operator<<(aoStack_278,"OSS ");
  psVar6 = (string *)AlibabaCloud::OSS::Credentials::AccessKeyId_abi_cxx11_(aCStack_108);
  poVar10 = std::operator<<(poVar10,psVar6);
  poVar10 = std::operator<<(poVar10,":");
  std::operator<<(poVar10,asStack_1b0);
  pHVar5 = (HttpMessage *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  pcVar2 = AlibabaCloud::OSS::Http::AUTHORIZATION;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,pcVar2,aaStack_58);
  std::__cxx11::stringstream::str();
  AlibabaCloud::OSS::HttpMessage::addHeader(pHVar5,asStack_70,asStack_54);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  iVar7 = FUN_00225d3c();
  if ((iVar7 == 0) || (iVar7 = FUN_00225d24(), iVar7 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar8 = DAT_0027c084;
  if (bVar1) {
    uVar9 = std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)
                       param_2);
    FUN_0022648c(auStack_198);
    uVar11 = std::__cxx11::string::c_str();
    FUN_00225bd0(5,uVar8,"client(%p) request(%p) CanonicalString:%s",param_1,uVar9,uVar11);
  }
  iVar7 = FUN_00225d3c();
  if ((iVar7 == 0) || (iVar7 = FUN_00225d24(), iVar7 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar8 = DAT_0027c084;
  if (bVar1) {
    uVar9 = std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                      ((__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)
                       param_2);
    std::__cxx11::stringstream::str();
    uVar11 = std::__cxx11::string::c_str();
    FUN_00225bd0(5,uVar8,"client(%p) request(%p) Authorization:%s",param_1,uVar9,uVar11);
    std::__cxx11::string::~string(asStack_3c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_280);
  std::__cxx11::string::~string(asStack_1b0);
  FUN_00226468(auStack_198);
  std::__cxx11::string::~string(asStack_168);
  std::__cxx11::string::~string(asStack_150);
  std::__cxx11::string::~string((string *)aHStack_138);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_120);
  AlibabaCloud::OSS::Credentials::~Credentials(aCStack_108);
  return;
}
