// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0009e4d4，使用字符串 "DFS NOP finished on %d MHz"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087148
// 地址：0x87148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087148(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa74);
  if (((iVar1 != 0) || (iVar1 = *(int *)(param_1 + 0xa84), iVar1 != 0)) &&
     (**(int **)(iVar1 + 0x28) != 0)) {
    FUN_000204c8(2,"DFS NOP finished on %d MHz",*param_2);
    FUN_0009e4d4(iVar1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  return;
}
