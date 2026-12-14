// 功能：实现 Headers[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::PutObjectByUrlRequest::Headers_abi_cxx11_、ObjectMetaData::toHeaderCollection_abi_cxx11_、allocator、std::__cxx11::string::string、find，根据条件分支处理，返回处理结果。
// 名称：Headers[abi:cxx11]
// 地址：0x208014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectByUrlRequest::Headers[abi:cxx11]() const */

PutObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::PutObjectByUrlRequest::Headers_abi_cxx11_(PutObjectByUrlRequest *this)

{
  char *pcVar1;
  int iVar2;
  string *this_00;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  ObjectMetaData::toHeaderCollection_abi_cxx11_();
  pcVar1 = Http::DATE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,pcVar1,aaStack_34);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)this,asStack_4c);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)this);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_50,(_Rb_tree_iterator *)&local_30);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  pcVar1 = Http::DATE;
  if (iVar2 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    this_00 = (string *)
              std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                            *)this,asStack_2c);
    std::__cxx11::string::operator=(this_00,"");
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return this;
}
