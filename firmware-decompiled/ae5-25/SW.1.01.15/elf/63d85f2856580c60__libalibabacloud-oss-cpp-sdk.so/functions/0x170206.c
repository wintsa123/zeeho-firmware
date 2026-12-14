// 功能：实现 GetUserQosInfo：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetUserQosInfo、FUN_0017cf3a、FUN_0018be20，返回处理结果。
// 名称：GetUserQosInfo
// 地址：0x170206
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetUserQosInfo(AlibabaCloud::OSS::GetUserQosInfoRequest const&)
   const */

GetUserQosInfoRequest * AlibabaCloud::OSS::OssClient::GetUserQosInfo(GetUserQosInfoRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018be20(param_1,uVar1,in_r2);
  return param_1;
}
