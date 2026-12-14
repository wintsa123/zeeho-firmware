// 功能：实现 AppendObject：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::AppendObject、FUN_0017cf3a、FUN_0018d6cc，返回处理结果。
// 名称：AppendObject
// 地址：0x170c84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::AppendObject(AlibabaCloud::OSS::AppendObjectRequest const&) const
    */

AppendObjectRequest * AlibabaCloud::OSS::OssClient::AppendObject(AppendObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d6cc(param_1,uVar1,in_r2);
  return param_1;
}
