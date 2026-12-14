// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022a74
// 地址：0x22a74
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022a74(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  FUN_0001ab9c((int)pvVar1 + 0xc);
  FUN_0001ab9c((int)pvVar1 + 4);
  operator_delete(pvVar1);
  return;
}
