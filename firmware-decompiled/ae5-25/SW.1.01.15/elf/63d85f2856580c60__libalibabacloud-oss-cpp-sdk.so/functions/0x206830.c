// 功能：析构 OutputFormat 对象。
// 名称：~OutputFormat
// 地址：0x206830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OutputFormat::~OutputFormat() */

OutputFormat * __thiscall AlibabaCloud::OSS::OutputFormat::~OutputFormat(OutputFormat *this)

{
  ~OutputFormat(this);
  operator_delete(this);
  return this;
}
