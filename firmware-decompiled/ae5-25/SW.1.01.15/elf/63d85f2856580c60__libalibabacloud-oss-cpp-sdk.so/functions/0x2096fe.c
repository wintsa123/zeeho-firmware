// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SelectObjectRequest::specialParameters_abi_cxx11_、GetObjectRequest::specialParameters_abi_cxx11_、std::__cxx11::string::append、allocator、std::__cxx11::string::string，使用字符串 "x-oss-process"，根据条件分支处…
// 名称：specialParameters[abi:cxx11]
// 地址：0x2096fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::specialParameters[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::SelectObjectRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  int in_r1;
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  GetObjectRequest::specialParameters_abi_cxx11_();
  if (*(int *)(in_r1 + 0x170) != 0) {
    (**(code **)(**(int **)(in_r1 + 0x170) + 8))(asStack_3c,*(undefined4 *)(in_r1 + 0x170));
    std::__cxx11::string::append((char *)asStack_3c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"x-oss-process",aaStack_c);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_24);
    std::__cxx11::string::operator=(this,asStack_3c);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    std::__cxx11::string::~string(asStack_3c);
  }
  return in_r0;
}
