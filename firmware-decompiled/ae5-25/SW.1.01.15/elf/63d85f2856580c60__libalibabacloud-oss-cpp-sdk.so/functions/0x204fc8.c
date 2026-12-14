// 功能：实现 ContentDisposition[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectMetaData::ContentDisposition_abi_cxx11_、allocator、std::__cxx11::string::string、find、end，操作全局量 DAT_0027c914，根据条件分支处理，返回处理结果。
// 名称：ContentDisposition[abi:cxx11]
// 地址：0x204fc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::ContentDisposition[abi:cxx11]() const */

undefined * __thiscall
AlibabaCloud::OSS::ObjectMetaData::ContentDisposition_abi_cxx11_(ObjectMetaData *this)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 local_58;
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [8];

  pcVar1 = Http::CONTENT_DISPOSITION;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_54,pcVar1,aaStack_3c);
  local_58 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),asStack_54);
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x18));
  iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_58,(_Rb_tree_const_iterator *)&local_38)
  ;
  std::__cxx11::string::~string(asStack_54);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  pcVar1 = Http::CONTENT_DISPOSITION;
  if (iVar2 == 0) {
    puVar3 = &DAT_0027c914;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
    puVar3 = (undefined *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x18),asStack_34);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return puVar3;
}
