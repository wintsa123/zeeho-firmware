// 功能：功能未能确认；可见对 Tag 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::Tag>
// 地址：0x19a8e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*) */

void std::_Destroy<AlibabaCloud::OSS::Tag>(Tag *param_1)

{
  AlibabaCloud::OSS::Tag::~Tag(param_1);
  return;
}
