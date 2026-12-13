// 功能：构造 OssResponse 对象。
// 名称：OssResponse
// 地址：0x19ecba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResponse::OssResponse(std::__cxx11::string const&) */

OssResponse * __thiscall
AlibabaCloud::OSS::OssResponse::OssResponse(OssResponse *this,string *param_1)

{
  std::__cxx11::string::string((string *)this,param_1);
  return this;
}
