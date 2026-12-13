// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_0018cad4。
// 名称：ListObjectsV2
// 地址：0x170420
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjectsV2(AlibabaCloud::OSS::ListObjectsV2Request const&) const
    */

ListObjectsV2Request * AlibabaCloud::OSS::OssClient::ListObjectsV2(ListObjectsV2Request *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018cad4(param_1,uVar1,in_r2);
  return param_1;
}
