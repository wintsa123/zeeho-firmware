// 功能：DeleteObjectsRequest：设置 RequestPayer。
// 名称：setRequestPayer
// 地址：0x1e49fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::setRequestPayer(AlibabaCloud::OSS::RequestPayer) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::setRequestPayer
          (DeleteObjectsRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x9c) = param_2;
  return;
}
