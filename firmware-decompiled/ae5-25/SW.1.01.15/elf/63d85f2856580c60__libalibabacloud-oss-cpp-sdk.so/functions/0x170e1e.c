// 功能：实现 CreateSelectObjectMeta：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::OssClient::CreateSelectObjectMeta、FUN_0017cf3a、FUN_0018de00，返回处理结果。
// 名称：CreateSelectObjectMeta
// 地址：0x170e1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::CreateSelectObjectMeta(AlibabaCloud::OSS::CreateSelectObjectMetaRequest
   const&) const */

CreateSelectObjectMetaRequest *
AlibabaCloud::OSS::OssClient::CreateSelectObjectMeta(CreateSelectObjectMetaRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018de00(param_1,uVar1,in_r2);
  return param_1;
}
