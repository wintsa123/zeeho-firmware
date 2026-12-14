// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5f8。
// 名称：FUN_00053e9c
// 地址：0x53e9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053e9c(int param_1,int param_2)

{
  int *piVar1;

  if (param_1 != 0) {
    for (piVar1 = *(int **)(param_1 + 0x5f8); (piVar1 != (int *)0x0 && (piVar1[2] != param_2));
        piVar1 = (int *)*piVar1) {
    }
  }
  return;
}
