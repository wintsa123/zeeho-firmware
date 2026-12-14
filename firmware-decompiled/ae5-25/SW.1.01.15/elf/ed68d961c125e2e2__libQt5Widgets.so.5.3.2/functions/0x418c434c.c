// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_418c434c
// 地址：0x418c434c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c434c(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  undefined4 uStack_14;

  iVar1 = param_1 + 0x20;
  local_18 = param_1;
  uStack_14 = param_2;
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(&local_18,*(int **)(param_1 + 8),iVar1);
  *(int *)(param_1 + 0x20) = local_18;
  *(undefined4 *)(param_1 + 0x24) = uStack_14;
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(&local_18,*(int **)(param_1 + 0xc),iVar1);
  *(int *)(param_1 + 0x20) = local_18;
  *(undefined4 *)(param_1 + 0x24) = uStack_14;
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(&local_18,*(int **)(param_1 + 0x10),iVar1);
  *(int *)(param_1 + 0x20) = local_18;
  *(undefined4 *)(param_1 + 0x24) = uStack_14;
  return;
}
