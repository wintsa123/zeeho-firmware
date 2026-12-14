// 功能：实现 specialHeaders[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::ListMultipartUploadsRequest::specialHeaders_abi_cxx11_、map、allocator、std::__cxx11::string::string、FUN_0022c9b8，使用字符串 "x-oss-request-payer"，根据条件分支处理，读写参数对象字段。
// 名称：specialHeaders[abi:cxx11]
// 地址：0x1fd1bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::specialHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::ListMultipartUploadsRequest::specialHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *this;
  undefined4 uVar1;
  int in_r1;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  if (*(int *)(in_r1 + 0x108) == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"x-oss-request-payer",aaStack_2c);
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_44);
    uVar1 = FUN_0022c9b8(2);
    FUN_0022a6bc(asStack_28,uVar1);
    std::__cxx11::string::operator=(this,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  return in_r0;
}
