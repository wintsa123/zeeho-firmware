// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "ec_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f368
// 地址：0x8f368
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f368(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint local_14;

  if (*(int *)(*param_1 + 0x70) == 0) {
    FUN_00020326(0x10,0x88,0x42,"ec_lib.c",0x449);
    uVar1 = 0;
  }
  else {
    for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
      if (*param_1 != **(int **)(local_14 * 4 + param_3)) {
        FUN_00020326(0x10,0x88,0x65,"ec_lib.c",0x450);
        return 0;
      }
    }
    uVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
