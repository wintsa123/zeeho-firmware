// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::PartSize、FUN_00213d20、AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest、FUN_00192438、std::__cxx11::string::string，操作全局量 PTR_FUN_00213d88_1_00274cac，读写参数对象字段。
// 名称：FUN_001924f8
// 地址：0x1924f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001924f8(undefined4 *param_1,OssResumableBaseRequest *param_2,undefined4 param_3,
            undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;

  uVar1 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(param_2);
  FUN_00213d20(param_1,(int)((ulonglong)uVar1 >> 0x20),param_5,param_6,uVar1);
  *param_1 = &PTR_FUN_00213d88_1_00274cac;
  AlibabaCloud::OSS::MultiCopyObjectRequest::MultiCopyObjectRequest
            ((MultiCopyObjectRequest *)(param_1 + 0x1a),(MultiCopyObjectRequest *)param_2);
  FUN_00192438(param_1 + 0x76);
  param_1[0xaa] = param_3;
  std::__cxx11::string::string((string *)(param_1 + 0xab));
  return param_1;
}
