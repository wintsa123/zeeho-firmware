// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b04fc、FUN_001ae934、operator_delete，根据条件分支处理。
// 名称：FUN_001b056e
// 地址：0x1b056e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b056e(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_001b04fc(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_001ae934(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
