// 功能：析构 OssRequest 对象。
// 名称：~OssRequest
// 地址：0x309b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::~OssRequest() */

OssRequest * __thiscall AlibabaCloud::OSS::OssRequest::~OssRequest(OssRequest *this)

{
  ~OssRequest(this);
  operator_delete(this);
  return this;
}
