// 功能：析构 OssResponse 对象。
// 名称：~OssResponse
// 地址：0x19ecd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResponse::~OssResponse() */

OssResponse * __thiscall AlibabaCloud::OSS::OssResponse::~OssResponse(OssResponse *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
