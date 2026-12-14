// 功能：实现 HeadObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::HeadObject、FUN_0017cf3a、FUN_0018d3fc，返回处理结果。
// 名称：HeadObject
// 地址：0x170bbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::HeadObject(AlibabaCloud::OSS::HeadObjectRequest const&) const */

HeadObjectRequest * AlibabaCloud::OSS::OssClient::HeadObject(HeadObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d3fc(param_1,uVar1,in_r2);
  return param_1;
}
