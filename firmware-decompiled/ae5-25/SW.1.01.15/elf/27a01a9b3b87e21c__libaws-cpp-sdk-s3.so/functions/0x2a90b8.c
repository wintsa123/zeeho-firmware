// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a8fee、FUN_0028f6dc、operator_delete，根据条件分支处理。
// 名称：FUN_002a90b8
// 地址：0x2a90b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a90b8(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_002a8fee(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_0028f6dc(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
