// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_00189a42。
// 名称：SetBucketPolicy
// 地址：0x16f8ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketPolicy(AlibabaCloud::OSS::SetBucketPolicyRequest const&)
   const */

SetBucketPolicyRequest *
AlibabaCloud::OSS::OssClient::SetBucketPolicy(SetBucketPolicyRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189a42(param_1,uVar1,in_r2);
  return param_1;
}
