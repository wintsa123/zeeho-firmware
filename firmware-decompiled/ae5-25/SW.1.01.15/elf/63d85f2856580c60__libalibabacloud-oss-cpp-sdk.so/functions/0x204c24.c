// 功能：实现 ContentLength：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::ObjectMetaData::ContentLength、allocator、std::__cxx11::string::string、find、end，根据条件分支处理，返回处理结果。
// 名称：ContentLength
// 地址：0x204c24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::ContentLength() const */

longlong __thiscall AlibabaCloud::OSS::ObjectMetaData::ContentLength(ObjectMetaData *this)

{
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  undefined4 local_58;
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined4 local_38;
  string asStack_34 [24];
  allocator aaStack_1c [8];

  pcVar2 = Http::CONTENT_LENGTH;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_54,pcVar2,aaStack_3c);
  local_58 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x18),asStack_54);
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)(this + 0x18));
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_58,(_Rb_tree_const_iterator *)&local_38)
  ;
  std::__cxx11::string::~string(asStack_54);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  pcVar2 = Http::CONTENT_LENGTH;
  if (iVar1 == 0) {
    lVar3 = -1;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar2,aaStack_1c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::at((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x18),asStack_34);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    lVar3 = atoll(pcVar2);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return lVar3;
}
