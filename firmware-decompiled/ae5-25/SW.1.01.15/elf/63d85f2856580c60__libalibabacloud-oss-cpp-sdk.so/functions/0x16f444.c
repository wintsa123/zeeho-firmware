// 功能：实现 ListBuckets：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListBuckets、FUN_0017cf3a、FUN_001893d0，返回处理结果。
// 名称：ListBuckets
// 地址：0x16f444
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListBuckets(AlibabaCloud::OSS::ListBucketsRequest const&) const */

ListBucketsRequest * AlibabaCloud::OSS::OssClient::ListBuckets(ListBucketsRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001893d0(param_1,uVar1,in_r2);
  return param_1;
}
