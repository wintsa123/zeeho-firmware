// 功能：功能未能确认；可见对 map、allocator 的调用。
// 名称：specialHeaders[abi:cxx11]
// 地址：0x20aafc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketAclRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::SetBucketAclRequest::specialHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  char *pcVar1;
  int in_r1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  if (*(int *)(in_r1 + 0x74) < 3) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-acl",aaStack_14);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_2c);
    pcVar1 = (char *)FUN_0022c754(*(undefined4 *)(in_r1 + 0x74));
    std::__cxx11::string::operator=(this,pcVar1);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  return in_r0;
}
