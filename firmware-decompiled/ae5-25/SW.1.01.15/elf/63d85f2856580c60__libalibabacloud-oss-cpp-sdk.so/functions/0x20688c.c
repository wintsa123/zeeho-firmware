// 功能：析构 JSONOutputFormat 对象。
// 名称：~JSONOutputFormat
// 地址：0x20688c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONOutputFormat::~JSONOutputFormat() */

JSONOutputFormat * __thiscall
AlibabaCloud::OSS::JSONOutputFormat::~JSONOutputFormat(JSONOutputFormat *this)

{
  ~JSONOutputFormat(this);
  operator_delete(this);
  return this;
}
