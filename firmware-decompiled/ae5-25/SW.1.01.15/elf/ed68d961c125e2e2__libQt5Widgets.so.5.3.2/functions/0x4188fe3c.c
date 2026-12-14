// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188fb78、FUN_4188fe2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188fe3c
// 地址：0x4188fe3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188fe3c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_4188fb78(&local_14,param_1,param_3,param_4,param_1);
  iVar1 = *param_1;
  while (iVar1 != local_14) {
    if (*(int **)(local_14 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(local_14 + 8) + 0x10))();
    }
    FUN_4188fe2c(&local_14);
  }
  return;
}
