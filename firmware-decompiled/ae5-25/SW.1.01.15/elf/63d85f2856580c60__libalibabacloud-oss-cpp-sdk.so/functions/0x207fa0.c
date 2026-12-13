// 功能：构造 PutObjectByUrlRequest 对象。
// 名称：PutObjectByUrlRequest
// 地址：0x207fa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectByUrlRequest::PutObjectByUrlRequest(std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&, AlibabaCloud::OSS::ObjectMetaData const&) */

PutObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::PutObjectByUrlRequest::PutObjectByUrlRequest
          (PutObjectByUrlRequest *this,string *param_1,shared_ptr *param_2,ObjectMetaData *param_3)

{
  uint uVar1;

  ServiceRequest::ServiceRequest((ServiceRequest *)this);
  *(undefined ***)this = &PTR__PutObjectByUrlRequest_00274714;
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x44),param_2);
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x4c),param_3);
  ServiceRequest::setPath((ServiceRequest *)this,param_1);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 6);
  return this;
}
