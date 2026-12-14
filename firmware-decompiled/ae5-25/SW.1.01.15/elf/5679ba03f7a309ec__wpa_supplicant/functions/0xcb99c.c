// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cb99c
// 地址：0xcb99c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb99c(int param_1,int *param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*param_2 <= iVar1) {
      *(int *)(param_1 + *param_2 * 4) = param_3;
      *param_2 = *param_2 + 1;
      return;
    }
    if (*(int *)(param_1 + iVar1 * 4) == param_3) break;
    iVar1 = iVar1 + 1;
  }
  return;
}
