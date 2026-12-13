// 功能：功能未能确认；可见对 map、allocator 的调用。
// 名称：specialParameters[abi:cxx11]
// 地址：0x20edf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRequestPaymentRequest::specialParameters[abi:cxx11]() const */

SetBucketRequestPaymentRequest * __thiscall
AlibabaCloud::OSS::SetBucketRequestPaymentRequest::specialParameters_abi_cxx11_
          (SetBucketRequestPaymentRequest *this)

{
  string *this_00;
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"requestPayment",aaStack_c);
  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)this,asStack_24);
  std::__cxx11::string::operator=(this_00,"");
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
