// 功能：实现 ProcessObject：解析输入并执行相应处理流程；调用 AlibabaCloud::OSS::OssClient::ProcessObject、FUN_0017cf3a、FUN_0018db86，返回处理结果。
// 名称：ProcessObject
// 地址：0x170d02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ProcessObject(AlibabaCloud::OSS::ProcessObjectRequest const&) const
    */

ProcessObjectRequest * AlibabaCloud::OSS::OssClient::ProcessObject(ProcessObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018db86(param_1,uVar1,in_r2);
  return param_1;
}
