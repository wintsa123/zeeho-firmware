// 功能：构造 UploadObjectRequest 对象。
// 名称：UploadObjectRequest
// 地址：0x22422e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&, std::__cxx11::wstring const&) */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest
          (UploadObjectRequest *this,string *param_1,string *param_2,wstring *param_3,
          wstring *param_4)

{
  UploadObjectRequest(this,param_1,param_2,param_3,param_4,0x800000,3);
  return this;
}
