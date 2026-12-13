// 功能：RestoreObjectRequest：设置 TierType。
// 名称：setTierType
// 地址：0x208d3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectRequest::setTierType(AlibabaCloud::OSS::TierType) */

void __thiscall
AlibabaCloud::OSS::RestoreObjectRequest::setTierType(RestoreObjectRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x94) = param_2;
  this[0x98] = (RestoreObjectRequest)0x1;
  return;
}
