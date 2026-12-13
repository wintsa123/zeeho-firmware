// 功能：构造 UploadPartRequest 对象。
// 名称：UploadPartRequest
// 地址：0x21237c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, int, std::__cxx11::string const&, std::shared_ptr<std::iostream >
   const&) */

UploadPartRequest * __thiscall
AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
          (UploadPartRequest *this,string *param_1,string *param_2,int param_3,string *param_4,
          shared_ptr *param_5)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__UploadPartRequest_00274bcc;
  *(int *)(this + 0x90) = param_3;
  std::__cxx11::string::string((string *)(this + 0x94),param_4);
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0xac),param_5);
  this[0xc0] = (UploadPartRequest)0x0;
  *(undefined8 *)(this + 200) = 0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (UploadPartRequest)0x0;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 4);
  return this;
}
