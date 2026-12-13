// 功能：LifecycleRule：检查是否具有 NoncurrentVersionExpiration。
// 名称：hasNoncurrentVersionExpiration
// 地址：0x1f86cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::hasNoncurrentVersionExpiration() const */

bool __thiscall
AlibabaCloud::OSS::LifecycleRule::hasNoncurrentVersionExpiration(LifecycleRule *this)

{
  int iVar1;

  iVar1 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x88));
  return iVar1 != 0;
}
