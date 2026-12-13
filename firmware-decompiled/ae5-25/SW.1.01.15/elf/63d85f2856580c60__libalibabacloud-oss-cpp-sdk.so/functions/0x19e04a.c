// 功能：读取并返回 this 偏移 0x80 处的字段。
// 名称：ObjectSize
// 地址：0x19e04a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize() const */

undefined8 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize(OssResumableBaseRequest *this)

{
  return *(undefined8 *)(this + 0x80);
}
