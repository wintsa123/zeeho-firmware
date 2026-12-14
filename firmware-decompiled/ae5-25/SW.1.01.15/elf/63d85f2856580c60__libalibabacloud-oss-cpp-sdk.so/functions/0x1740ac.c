// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001733fe、operator_new、FUN_001718f2、FUN_001740fe。
// 名称：FUN_001740ac
// 地址：0x1740ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001740ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001733fe(param_2);
  pvVar2 = operator_new(0xe4);
  FUN_001718f2(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001740fe(param_1);
  *puVar3 = pvVar2;
  return;
}
