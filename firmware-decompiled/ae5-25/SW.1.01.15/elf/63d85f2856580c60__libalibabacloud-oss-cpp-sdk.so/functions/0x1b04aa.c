// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afa84、operator_new、FUN_001ae94e、FUN_001b04fc。
// 名称：FUN_001b04aa
// 地址：0x1b04aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b04aa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001afa84(param_2);
  pvVar2 = operator_new(8);
  FUN_001ae94e(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001b04fc(param_1);
  *puVar3 = pvVar2;
  return;
}
