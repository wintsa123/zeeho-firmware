// 功能：OutputFormat：设置 KeepAllColumns。
// 名称：setKeepAllColumns
// 地址：0x205dca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OutputFormat::setKeepAllColumns(bool) */

void __thiscall AlibabaCloud::OSS::OutputFormat::setKeepAllColumns(OutputFormat *this,bool param_1)

{
  this[4] = (OutputFormat)param_1;
  return;
}
