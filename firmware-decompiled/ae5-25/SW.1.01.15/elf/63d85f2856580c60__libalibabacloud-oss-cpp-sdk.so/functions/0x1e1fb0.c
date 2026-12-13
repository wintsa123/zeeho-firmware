// 功能：DeleteObjectVersionsRequest：设置 Quiet。
// 名称：setQuiet
// 地址：0x1e1fb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::setQuiet(bool) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::setQuiet
          (DeleteObjectVersionsRequest *this,bool param_1)

{
  this[0x74] = (DeleteObjectVersionsRequest)param_1;
  return;
}
