// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：ExtranetQps
// 地址：0x20f674
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::ExtranetQps() const */

undefined8 __thiscall AlibabaCloud::OSS::QosConfiguration::ExtranetQps(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x40);
}
