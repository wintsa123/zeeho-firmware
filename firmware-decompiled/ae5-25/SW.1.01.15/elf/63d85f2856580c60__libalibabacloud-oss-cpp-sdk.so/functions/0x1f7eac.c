// 功能：JSONInputFormat：设置 ParseJsonNumberAsString。
// 名称：setParseJsonNumberAsString
// 地址：0x1f7eac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONInputFormat::setParseJsonNumberAsString(bool) */

void __thiscall
AlibabaCloud::OSS::JSONInputFormat::setParseJsonNumberAsString(JSONInputFormat *this,bool param_1)

{
  this[0x3c] = (JSONInputFormat)param_1;
  return;
}
