// 功能：构造 AppendObjectRequest 对象。
// 名称：AppendObjectRequest
// 地址：0x1db404
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::AppendObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&,
   AlibabaCloud::OSS::ObjectMetaData const&) */

AppendObjectRequest * __thiscall
AlibabaCloud::OSS::AppendObjectRequest::AppendObjectRequest
          (AppendObjectRequest *this,string *param_1,string *param_2,shared_ptr *param_3,
          ObjectMetaData *param_4)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__AppendObjectRequest_00273848;
  *(undefined8 *)(this + 0x90) = 0;
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x98),param_3);
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0xa0),param_4);
  return this;
}
