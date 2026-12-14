// 功能：实现 ObjectType[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ObjectMetaData::ObjectType_abi_cxx11_、allocator、std::__cxx11::string::string、find、end，使用字符串 "x-oss-object-type"，并访问全局量 DAT_0027c914，根据条件分支处理。
// 名称：ObjectType[abi:cxx11]
// 地址：0x205364
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::ObjectType[abi:cxx11]() const */

undefined * __thiscall
AlibabaCloud::OSS::ObjectMetaData::ObjectType_abi_cxx11_(ObjectMetaData *this)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"x-oss-object-type",aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),asStack_4c);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x18));
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_30)
  ;
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  if (iVar1 == 0) {
    puVar2 = &DAT_0027c914;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-object-type",aaStack_14);
    puVar2 = (undefined *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x18),asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return puVar2;
}
