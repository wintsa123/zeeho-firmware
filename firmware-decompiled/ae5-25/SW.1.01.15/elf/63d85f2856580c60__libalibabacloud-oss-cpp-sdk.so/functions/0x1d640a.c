// 功能：HttpRequest：设置 TransferedBytes。
// 名称：setTransferedBytes
// 地址：0x1d640a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setTransferedBytes(long long) */

void AlibabaCloud::OSS::HttpRequest::setTransferedBytes(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x108) = in_r2;
  *(undefined4 *)((int)param_1 + 0x10c) = in_r3;
  return;
}
