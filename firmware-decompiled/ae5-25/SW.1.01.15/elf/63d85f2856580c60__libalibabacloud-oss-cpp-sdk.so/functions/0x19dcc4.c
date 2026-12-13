// 功能：OssObjectRequest：设置 RequestPayer。
// 名称：setRequestPayer
// 地址：0x19dcc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::setRequestPayer(AlibabaCloud::OSS::RequestPayer) */

void __thiscall
AlibabaCloud::OSS::OssObjectRequest::setRequestPayer(OssObjectRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x74) = param_2;
  return;
}
