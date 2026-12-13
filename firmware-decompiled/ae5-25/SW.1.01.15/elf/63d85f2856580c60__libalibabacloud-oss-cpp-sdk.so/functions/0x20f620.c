// 功能：读取并返回 this 偏移 0x28 处的字段。
// 名称：ExtranetDownloadBandwidth
// 地址：0x20f620
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::ExtranetDownloadBandwidth() const */

undefined8 __thiscall
AlibabaCloud::OSS::QosConfiguration::ExtranetDownloadBandwidth(QosConfiguration *this)

{
  return *(undefined8 *)(this + 0x28);
}
