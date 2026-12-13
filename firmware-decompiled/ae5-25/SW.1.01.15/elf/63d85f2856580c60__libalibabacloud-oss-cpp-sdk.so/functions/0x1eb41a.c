// 功能：LifecycleRule：设置 状态。
// 名称：setStatus
// 地址：0x1eb41a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::setStatus(AlibabaCloud::OSS::RuleStatus) */

void __thiscall AlibabaCloud::OSS::LifecycleRule::setStatus(LifecycleRule *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x30) = param_2;
  return;
}
