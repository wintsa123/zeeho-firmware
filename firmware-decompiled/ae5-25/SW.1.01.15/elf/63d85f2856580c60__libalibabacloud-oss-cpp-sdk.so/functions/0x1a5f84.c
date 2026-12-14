// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr，操作全局量 DAT_00273250，读写参数对象字段，返回处理结果。
// 名称：FUN_001a5f84
// 地址：0x1a5f84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a5f84(undefined4 *param_1,shared_ptr *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_1 = &DAT_00273250;
  std::shared_ptr<AlibabaCloud::OSS::EncryptionMaterials>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::EncryptionMaterials> *)(param_1 + 1),param_2);
  uVar1 = param_3[1];
  param_1[3] = *param_3;
  param_1[4] = uVar1;
  std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::SymmetricCipher> *)(param_1 + 5));
  return param_1;
}
