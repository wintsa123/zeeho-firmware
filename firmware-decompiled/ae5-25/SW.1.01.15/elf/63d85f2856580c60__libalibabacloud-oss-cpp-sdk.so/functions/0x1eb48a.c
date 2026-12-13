// 功能：LifecycleRule：设置 ExpiredObjectDeleteMarker。
// 名称：setExpiredObjectDeleteMarker
// 地址：0x1eb48a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::setExpiredObjectDeleteMarker(bool) */

void __thiscall
AlibabaCloud::OSS::LifecycleRule::setExpiredObjectDeleteMarker(LifecycleRule *this,bool param_1)

{
  this[0x84] = (LifecycleRule)param_1;
  return;
}
