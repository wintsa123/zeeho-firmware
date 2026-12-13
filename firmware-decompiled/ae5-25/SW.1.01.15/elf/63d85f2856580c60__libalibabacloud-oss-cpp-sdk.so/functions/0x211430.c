// 功能：构造 UploadPartCopyRequest 对象。
// 名称：UploadPartCopyRequest
// 地址：0x211430
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

UploadPartCopyRequest * __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::UploadPartCopyRequest
          (UploadPartCopyRequest *this,string *param_1,string *param_2)

{
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  std::__cxx11::string::string(asStack_50);
  std::__cxx11::string::string(asStack_38);
  std::__cxx11::string::string(asStack_20);
  UploadPartCopyRequest(this,param_1,param_2,asStack_50,asStack_38,asStack_20,0);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::~string(asStack_50);
  return this;
}
