// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize、AlibabaCloud::OSS::OssResumableBaseRequest::PartSize、FUN_00213d20、FUN_00223462、std::__cxx11::string::string，操作全局量 PTR_FUN_00213d88_1_00274d58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00220368
// 地址：0x220368
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00220368(undefined4 *param_1,OssResumableBaseRequest *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_20;
  undefined1 auStack_1c [8];

  uVar4 = AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize(param_2);
  uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(param_2);
  FUN_00213d20(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),
               uVar5);
  *param_1 = &PTR_FUN_00213d88_1_00274d58;
  param_1[0x1a] = param_2;
  FUN_00223462(param_1 + 0x1c);
  param_1[0x4a] = param_3;
  std::__cxx11::string::string((string *)(param_1 + 0x4b));
  AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_((UploadObjectRequest *)param_2);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    uVar2 = AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_
                      ((UploadObjectRequest *)param_2);
    iVar3 = FUN_0022566e(uVar2,auStack_1c,&local_20);
    if (iVar3 != 0) {
      param_1[0x14] = local_20;
      param_1[0x15] = local_20 >> 0x1f;
    }
  }
  return param_1;
}
