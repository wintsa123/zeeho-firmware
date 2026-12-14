// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001734e2、operator_new、FUN_00171af4、FUN_001741d0。
// 名称：FUN_0017417c
// 地址：0x17417c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017417c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001734e2(param_2);
  pvVar2 = operator_new(0x128);
  FUN_00171af4(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001741d0(param_1);
  *puVar3 = pvVar2;
  return;
}
