// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080fa0、FUN_00081b2c、FUN_00081b04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082e9c
// 地址：0x82e9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00082e9c(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + param_2 * 4);
  if (*piVar1 != 0) {
    FUN_00080fa0();
    FUN_00081b2c(*(undefined4 *)(param_1 + param_2 * 4));
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + -1;
    piVar1 = *(int **)(param_1 + param_2 * 4);
  }
  if (piVar1[1] != 0) {
    FUN_00080fa0();
    FUN_00081b2c(*(int *)(param_1 + param_2 * 4) + 4);
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + -1;
  }
  FUN_00081b04(param_1 + param_2 * 4);
  *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + -1;
  return;
}
