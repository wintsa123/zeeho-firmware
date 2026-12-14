// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2fca、std::forward<AlibabaCloud::OSS::CipherAlgorithm>、std::forward<AlibabaCloud::OSS::CipherMode>、std::forward<AlibabaCloud::OSS::CipherPadding>、operator_new。
// 名称：FUN_001a3fb6
// 地址：0x1a3fb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a3fb6(undefined4 param_1,void *param_2,undefined4 param_3,type *param_4,type *param_5,
                 type *param_6)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  puVar1 = (undefined4 *)FUN_001a2fca(param_3);
  uVar5 = *puVar1;
  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_4);
  uVar6 = *puVar1;
  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherMode>(param_5);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherPadding>(param_6);
  uVar4 = *puVar1;
  pvVar2 = operator_new(0x54,param_2);
  FUN_001a4464(pvVar2,uVar5,uVar6,uVar3,uVar4);
  return;
}
