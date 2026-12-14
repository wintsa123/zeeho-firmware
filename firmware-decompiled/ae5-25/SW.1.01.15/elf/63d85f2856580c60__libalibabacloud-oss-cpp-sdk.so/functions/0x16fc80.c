// 功能：实现 DeleteBucketQosInfo：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketQosInfo、FUN_0017cf3a、FUN_0018a2ee，返回处理结果。
// 名称：DeleteBucketQosInfo
// 地址：0x16fc80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketQosInfo(AlibabaCloud::OSS::DeleteBucketQosInfoRequest
   const&) const */

DeleteBucketQosInfoRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketQosInfo(DeleteBucketQosInfoRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018a2ee(param_1,uVar1,in_r2);
  return param_1;
}
