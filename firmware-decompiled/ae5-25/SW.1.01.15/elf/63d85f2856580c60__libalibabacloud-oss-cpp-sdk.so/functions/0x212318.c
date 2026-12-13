// 功能：构造 UploadPartRequest 对象。
// 名称：UploadPartRequest
// 地址：0x212318
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&) */

UploadPartRequest * __thiscall
AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
          (UploadPartRequest *this,string *param_1,string *param_2,shared_ptr *param_3)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  UploadPartRequest(this,param_1,param_2,0,asStack_24,param_3);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
