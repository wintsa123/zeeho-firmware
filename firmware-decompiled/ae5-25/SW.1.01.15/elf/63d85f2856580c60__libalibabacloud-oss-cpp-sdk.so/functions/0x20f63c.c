// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：TotalQps
// 地址：0x20f63c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::TotalQps() const */

undefined8 __thiscall AlibabaCloud::OSS::QosConfiguration::TotalQps(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x30);
}
