// 功能：析构 OssResult 对象。
// 名称：~OssResult
// 地址：0x305b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResult::~OssResult() */

OssResult * __thiscall AlibabaCloud::OSS::OssResult::~OssResult(OssResult *this)

{
  ~OssResult(this);
  operator_delete(this);
  return this;
}
