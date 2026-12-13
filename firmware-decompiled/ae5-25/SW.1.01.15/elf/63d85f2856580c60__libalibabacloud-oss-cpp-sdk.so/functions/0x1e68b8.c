// 功能：读取并返回 this 偏移 0xa8 处的字段。
// 名称：Expires
// 地址：0x1e68b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::Expires() const */

undefined8 __thiscall
AlibabaCloud::OSS::GenerateRTMPSignedUrlRequest::Expires(GenerateRTMPSignedUrlRequest *this)

{
  return *(undefined8 *)(this + 0xa8);
}
