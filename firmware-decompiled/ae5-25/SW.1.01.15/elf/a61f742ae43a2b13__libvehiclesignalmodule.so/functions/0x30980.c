// 功能：析构 OssRequest 对象。
// 名称：~OssRequest
// 地址：0x30980
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::~OssRequest() */

OssRequest * __thiscall AlibabaCloud::OSS::OssRequest::~OssRequest(OssRequest *this)

{
  *(code **)this = std::chrono::_V2::steady_clock::now;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  ServiceRequest::~ServiceRequest((ServiceRequest *)this);
  return this;
}
