// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CreateBucketRequest::specialHeaders_abi_cxx11_、map、allocator、std::__cxx11::string::string、FUN_0022c754，使用字符串 "x-oss-acl"，根据条件分支处理，返回处理结果。
// 名称：specialHeaders[abi:cxx11]
// 地址：0x1def4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateBucketRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::CreateBucketRequest::specialHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  char *pcVar1;
  int in_r1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  if (*(int *)(in_r1 + 0x78) < 3) {
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"x-oss-acl",aaStack_14);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](amStack_44,asStack_2c);
    pcVar1 = (char *)FUN_0022c754(*(undefined4 *)(in_r1 + 0x78));
    std::__cxx11::string::operator=(this,pcVar1);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(in_r0,(map *)amStack_44);
    std::
    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_44);
  }
  else {
    OssRequest::specialHeaders_abi_cxx11_((OssRequest *)in_r0);
  }
  return in_r0;
}
