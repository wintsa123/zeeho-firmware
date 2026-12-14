// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::PartSize、FUN_00213d20、AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest、FUN_00192290，操作全局量 PTR_FUN_00213d88_1_00274cf0，读写参数对象字段。
// 名称：FUN_0019233c
// 地址：0x19233c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0019233c(undefined4 *param_1,OssResumableBaseRequest *param_2,undefined4 param_3,
            undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;

  uVar1 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(param_2);
  FUN_00213d20(param_1,(int)((ulonglong)uVar1 >> 0x20),param_5,param_6,uVar1);
  *param_1 = &PTR_FUN_00213d88_1_00274cf0;
  AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
            ((DownloadObjectRequest *)(param_1 + 0x1a),(DownloadObjectRequest *)param_2);
  FUN_00192290(param_1 + 0x90);
  param_1[0xc0] = param_3;
  param_1[0xc2] = param_5;
  param_1[0xc3] = param_6;
  return param_1;
}
