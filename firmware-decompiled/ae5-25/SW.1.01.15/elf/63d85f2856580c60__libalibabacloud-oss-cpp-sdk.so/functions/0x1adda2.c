// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObject、FUN_0017d8b2、FUN_0017bc74，读写参数对象字段。
// 名称：FUN_001adda2
// 地址：0x1adda2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001adda2(undefined4 *param_1)

{
  undefined4 uVar1;
  PutObjectRequest aPStack_e0 [204];

  uVar1 = *param_1;
  AlibabaCloud::OSS::OssEncryptionClient::PutObject(aPStack_e0);
  FUN_0017d8b2(param_1 + 0x33,uVar1,param_1 + 1,aPStack_e0,param_1 + 0x37);
  FUN_0017bc74(aPStack_e0);
  return;
}
