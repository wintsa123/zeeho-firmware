// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketCorsRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、CORSRule::AllowedOrigins_abi_cxx11_，使用字符串 "<?xml version="1.0" encoding="UTF-8"?>"，根据条件分支处理，包含循环遍历。
// 名称：payload[abi:cxx11]
// 地址：0x20acc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketCorsRequest::payload_abi_cxx11_(void)

{
  undefined4 in_r0;
  ostream *poVar1;
  int iVar2;
  int in_r1;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  stringstream asStack_120 [8];
  ostream aoStack_118 [200];
  __cxx11 a_Stack_50 [24];
  string *local_38;
  string *local_34;
  string *local_30;
  string *local_2c;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_28;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_24;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;
  CORSRule *local_18;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_120);
  poVar1 = std::operator<<(aoStack_118,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(aoStack_118,"<CORSConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  local_14 = (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             (in_r1 + 0x74);
  local_124 = std::__cxx11::
              list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::begin
                        (local_14);
  local_128 = std::__cxx11::
              list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::end
                        (local_14);
  while (iVar2 = std::operator!=((_List_const_iterator *)&local_124,
                                 (_List_const_iterator *)&local_128), iVar2 != 0) {
    local_18 = (CORSRule *)
               std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator*
                         ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_124);
    poVar1 = std::operator<<(aoStack_118,"  <CORSRule>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    local_1c = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               CORSRule::AllowedOrigins_abi_cxx11_(local_18);
    local_12c = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_1c);
    local_130 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_1c);
    while (iVar2 = std::operator!=((_List_const_iterator *)&local_12c,
                                   (_List_const_iterator *)&local_130), iVar2 != 0) {
      local_38 = (string *)
                 std::_List_const_iterator<std::__cxx11::string>::operator*
                           ((_List_const_iterator<std::__cxx11::string> *)&local_12c);
      poVar1 = std::operator<<(aoStack_118,"    <AllowedOrigin>");
      poVar1 = std::operator<<(poVar1,local_38);
      poVar1 = std::operator<<(poVar1,"</AllowedOrigin>");
      std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
      std::_List_const_iterator<std::__cxx11::string>::operator++
                ((_List_const_iterator<std::__cxx11::string> *)&local_12c);
    }
    local_20 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               CORSRule::AllowedMethods_abi_cxx11_(local_18);
    local_134 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_20);
    local_138 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_20);
    while (iVar2 = std::operator!=((_List_const_iterator *)&local_134,
                                   (_List_const_iterator *)&local_138), iVar2 != 0) {
      local_34 = (string *)
                 std::_List_const_iterator<std::__cxx11::string>::operator*
                           ((_List_const_iterator<std::__cxx11::string> *)&local_134);
      poVar1 = std::operator<<(aoStack_118,"    <AllowedMethod>");
      poVar1 = std::operator<<(poVar1,local_34);
      poVar1 = std::operator<<(poVar1,"</AllowedMethod>");
      std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
      std::_List_const_iterator<std::__cxx11::string>::operator++
                ((_List_const_iterator<std::__cxx11::string> *)&local_134);
    }
    local_24 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               CORSRule::AllowedHeaders_abi_cxx11_(local_18);
    local_13c = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_24);
    local_140 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_24);
    while (iVar2 = std::operator!=((_List_const_iterator *)&local_13c,
                                   (_List_const_iterator *)&local_140), iVar2 != 0) {
      local_30 = (string *)
                 std::_List_const_iterator<std::__cxx11::string>::operator*
                           ((_List_const_iterator<std::__cxx11::string> *)&local_13c);
      poVar1 = std::operator<<(aoStack_118,"    <AllowedHeader>");
      poVar1 = std::operator<<(poVar1,local_30);
      poVar1 = std::operator<<(poVar1,"</AllowedHeader>");
      std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
      std::_List_const_iterator<std::__cxx11::string>::operator++
                ((_List_const_iterator<std::__cxx11::string> *)&local_13c);
    }
    local_28 = (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               CORSRule::ExposeHeaders_abi_cxx11_(local_18);
    local_144 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_28);
    local_148 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_28);
    while (iVar2 = std::operator!=((_List_const_iterator *)&local_144,
                                   (_List_const_iterator *)&local_148), iVar2 != 0) {
      local_2c = (string *)
                 std::_List_const_iterator<std::__cxx11::string>::operator*
                           ((_List_const_iterator<std::__cxx11::string> *)&local_144);
      poVar1 = std::operator<<(aoStack_118,"    <ExposeHeader>");
      poVar1 = std::operator<<(poVar1,local_2c);
      poVar1 = std::operator<<(poVar1,"</ExposeHeader>");
      std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
      std::_List_const_iterator<std::__cxx11::string>::operator++
                ((_List_const_iterator<std::__cxx11::string> *)&local_144);
    }
    iVar2 = CORSRule::MaxAgeSeconds(local_18);
    if (0 < iVar2) {
      poVar1 = std::operator<<(aoStack_118,"    <MaxAgeSeconds>");
      iVar2 = CORSRule::MaxAgeSeconds(local_18);
      std::__cxx11::to_string(a_Stack_50,iVar2);
      poVar1 = std::operator<<(poVar1,(string *)a_Stack_50);
      poVar1 = std::operator<<(poVar1,"</MaxAgeSeconds>");
      std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
      std::__cxx11::string::~string((string *)a_Stack_50);
    }
    poVar1 = std::operator<<(aoStack_118,"  </CORSRule>");
    std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
    std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator++
              ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_124);
  }
  poVar1 = std::operator<<(aoStack_118,"</CORSConfiguration>");
  std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_120);
  return in_r0;
}
