// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::DeleteObjectVersionsRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、ObjectIdentifier::Key_abi_cxx11_，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理，包含循环遍历。
// 名称：payload[abi:cxx11]
// 地址：0x1e200c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::DeleteObjectVersionsRequest::payload_abi_cxx11_(void)

{
  bool bVar1;
  char cVar2;
  undefined4 in_r0;
  ostream *poVar3;
  undefined4 uVar4;
  string *psVar5;
  int in_r1;
  char *pcVar6;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  string asStack_30 [24];
  ObjectIdentifier *local_18;
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_100);
  poVar3 = std::operator<<(aoStack_f8,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_f8,"<Delete>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_f8,"  <Quiet>");
  if (*(char *)(in_r1 + 0x74) == '\0') {
    pcVar6 = "false";
  }
  else {
    pcVar6 = "true";
  }
  poVar3 = std::operator<<(poVar3,pcVar6);
  poVar3 = std::operator<<(poVar3,"</Quiet>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  local_14 = (vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
              *)(in_r1 + 0x90);
  local_104 = std::
              vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
              ::begin(local_14);
  local_108 = std::
              vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
              ::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_104,(__normal_iterator *)&local_108), bVar1)
  {
    local_18 = (ObjectIdentifier *)
               __gnu_cxx::
               __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
               ::operator*((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                            *)&local_104);
    poVar3 = std::operator<<(aoStack_f8,"  <Object>");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    std::operator<<(poVar3,"");
    poVar3 = std::operator<<(aoStack_f8,"    <Key>");
    uVar4 = ObjectIdentifier::Key_abi_cxx11_(local_18);
    FUN_00229a20(asStack_30,uVar4);
    poVar3 = std::operator<<(poVar3,asStack_30);
    poVar3 = std::operator<<(poVar3,"</Key>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    std::__cxx11::string::~string(asStack_30);
    ObjectIdentifier::VersionId_abi_cxx11_(local_18);
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 != '\x01') {
      poVar3 = std::operator<<(aoStack_f8,"    <VersionId>");
      psVar5 = (string *)ObjectIdentifier::VersionId_abi_cxx11_(local_18);
      poVar3 = std::operator<<(poVar3,psVar5);
      poVar3 = std::operator<<(poVar3,"</VersionId>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    poVar3 = std::operator<<(aoStack_f8,"  </Object>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                  *)&local_104);
  }
  poVar3 = std::operator<<(aoStack_f8,"</Delete>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_100);
  return in_r0;
}
