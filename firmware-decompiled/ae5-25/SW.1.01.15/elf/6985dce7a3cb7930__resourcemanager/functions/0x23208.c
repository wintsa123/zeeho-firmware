// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002310c、FUN_0001aaac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023208
// 地址：0x23208
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00023208(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    FUN_0002310c();
    return;
  }
  *puVar1 = *param_2;
  FUN_0001aaac(puVar1 + 1,param_2 + 1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
  return;
}
