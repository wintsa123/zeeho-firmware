// 功能：析构 OssObjectResult 对象。
// 名称：~OssObjectResult
// 地址：0x305c2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectResult::~OssObjectResult() */

OssObjectResult * __thiscall
AlibabaCloud::OSS::OssObjectResult::~OssObjectResult(OssObjectResult *this)

{
  ~OssObjectResult(this);
  operator_delete(this);
  return this;
}
