// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::Error::Status、AlibabaCloud::OSS::Error::Message_abi_cxx11_、std::__cxx11::string::empty、AlibabaCloud::OSS::Error::Code_abi_cxx11_，使用字符串 "Error"，并访问全局量 LAB_00188cb4，根据条件分支处理。
// 名称：FUN_00188c44
// 地址：0x188c44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

OssError * FUN_00188c44(OssError *param_1,undefined4 param_2,Error *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ostream *this;
  string *psVar7;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar8;
  stringstream asStack_300 [8];
  ostream aoStack_2f8 [200];
  undefined1 auStack_230 [448];
  undefined4 local_70;
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;

  AlibabaCloud::OSS::OssError::OssError(param_1);
  iVar3 = AlibabaCloud::OSS::Error::Status(param_3);
  if ((iVar3 == 0xcb) ||
     ((iVar3 = AlibabaCloud::OSS::Error::Status(param_3), 299 < iVar3 &&
      (iVar3 = AlibabaCloud::OSS::Error::Status(param_3), iVar3 < 600)))) {
    AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_3);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') goto LAB_00188cb4;
    bVar1 = true;
  }
  else {
LAB_00188cb4:
    bVar1 = false;
  }
  if (!bVar1) {
    psVar7 = (string *)AlibabaCloud::OSS::Error::Code_abi_cxx11_(param_3);
    AlibabaCloud::OSS::OssError::setCode(param_1,psVar7);
    psVar7 = (string *)AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_3);
    AlibabaCloud::OSS::OssError::setMessage(param_1,psVar7);
    goto LAB_00188f2a;
  }
  FUN_001d158a(auStack_230,1,0);
  AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_3);
  uVar4 = std::__cxx11::string::c_str();
  AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_3);
  uVar5 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_230,uVar4,uVar5);
  if (local_14 == 0) {
    local_18 = FUN_001914ce(auStack_230);
    if (local_18 == 0) {
LAB_00188d4a:
      bVar1 = false;
    }
    else {
      pcVar6 = (char *)FUN_001914b4(local_18);
      iVar3 = strncmp("Error",pcVar6,5);
      if (iVar3 != 0) goto LAB_00188d4a;
      bVar1 = true;
    }
    if (bVar1) {
      local_1c = FUN_00191498(local_18,&DAT_0024c128);
      if (local_1c == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)FUN_001d0b3c(local_1c);
      }
      AlibabaCloud::OSS::OssError::setCode(param_1,pcVar6);
      local_1c = FUN_00191498(local_18,"Message");
      if (local_1c == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)FUN_001d0b3c(local_1c);
      }
      AlibabaCloud::OSS::OssError::setMessage(param_1,pcVar6);
      local_1c = FUN_00191498(local_18,"RequestId");
      if (local_1c == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)FUN_001d0b3c(local_1c);
      }
      AlibabaCloud::OSS::OssError::setRequestId(param_1,pcVar6);
      local_1c = FUN_00191498(local_18,"HostId");
      if (local_1c == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = (char *)FUN_001d0b3c(local_1c);
      }
      AlibabaCloud::OSS::OssError::setHost(param_1,pcVar6);
    }
    else {
      AlibabaCloud::OSS::OssError::setCode(param_1,"ParseXMLError");
      AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_3);
      std::operator+((char *)asStack_6c,
                     (string *)"Xml format invalid, root node name is not Error. the content is:\n")
      ;
      AlibabaCloud::OSS::OssError::setMessage(param_1,asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
    }
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_300);
    this = std::operator<<(aoStack_2f8,"ParseXMLError:");
    std::ostream::operator<<(this,local_14);
    std::__cxx11::stringstream::str();
    AlibabaCloud::OSS::OssError::setCode(param_1,asStack_54);
    std::__cxx11::string::~string(asStack_54);
    pcVar6 = (char *)FUN_001d1da4(local_14);
    AlibabaCloud::OSS::OssError::setMessage(param_1,pcVar6);
    std::__cxx11::stringstream::~stringstream(asStack_300);
  }
  FUN_001d1638(auStack_230);
LAB_00188f2a:
  AlibabaCloud::OSS::OssError::RequestId_abi_cxx11_(param_1);
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 != 0) {
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::Error::Headers_abi_cxx11_(param_3);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"x-oss-request-id",aaStack_24);
    local_70 = std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::find(pmVar8,asStack_3c);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AlibabaCloud::OSS::Error::Headers_abi_cxx11_(param_3);
    local_20 = std::
               map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end(pmVar8);
    iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_70,
                            (_Rb_tree_const_iterator *)&local_20);
    if (iVar3 != 0) {
      iVar3 = std::
              _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_70);
      AlibabaCloud::OSS::OssError::setRequestId(param_1,(string *)(iVar3 + 0x18));
    }
  }
  return param_1;
}
