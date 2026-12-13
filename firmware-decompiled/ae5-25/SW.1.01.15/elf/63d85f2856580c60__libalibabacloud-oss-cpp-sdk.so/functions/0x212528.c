// 功能：读取并返回 this 偏移 0x90 处的字段。
// 名称：PartNumber
// 地址：0x212528
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::PartNumber() const */

undefined4 __thiscall AlibabaCloud::OSS::UploadPartRequest::PartNumber(UploadPartRequest *this)

{
  return *(undefined4 *)(this + 0x90);
}
