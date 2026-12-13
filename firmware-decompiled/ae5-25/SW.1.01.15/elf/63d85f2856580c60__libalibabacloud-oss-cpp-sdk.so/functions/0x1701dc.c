// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_0018bc64。
// 名称：GetBucketQosInfo
// 地址：0x1701dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketQosInfo(AlibabaCloud::OSS::GetBucketQosInfoRequest const&)
   const */

GetBucketQosInfoRequest *
AlibabaCloud::OSS::OssClient::GetBucketQosInfo(GetBucketQosInfoRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018bc64(param_1,uVar1,in_r2);
  return param_1;
}
