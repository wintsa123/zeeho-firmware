// 功能：JSONInputFormat：设置 JsonType。
// 名称：setJsonType
// 地址：0x1f7e90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::JSONInputFormat::setJsonType(AlibabaCloud::OSS::JsonType) */

void __thiscall
AlibabaCloud::OSS::JSONInputFormat::setJsonType(JSONInputFormat *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x38) = param_2;
  return;
}
