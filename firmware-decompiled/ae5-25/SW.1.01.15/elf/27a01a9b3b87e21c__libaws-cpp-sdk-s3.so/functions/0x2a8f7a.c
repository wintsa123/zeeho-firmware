// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a4a1e、operator_new、FUN_0029a2ee、FUN_002a8fee。
// 名称：FUN_002a8f7a
// 地址：0x2a8f7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a8f7a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_002a4a1e(param_2);
  pvVar2 = operator_new(0x3f8);
  FUN_0029a2ee(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_002a8fee(param_1);
  *puVar3 = pvVar2;
  return;
}
