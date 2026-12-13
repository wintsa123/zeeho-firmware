// 功能：读取并返回 this 偏移 0x74 处的字段。
// 名称：RequestPayer
// 地址：0x19dce0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::RequestPayer() const */

undefined4 __thiscall AlibabaCloud::OSS::OssObjectRequest::RequestPayer(OssObjectRequest *this)

{
  return *(undefined4 *)(this + 0x74);
}
