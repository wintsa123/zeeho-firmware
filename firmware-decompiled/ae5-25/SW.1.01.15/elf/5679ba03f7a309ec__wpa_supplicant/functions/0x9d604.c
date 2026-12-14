// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x464、0x460、0x45c。
// 名称：FUN_0009d604
// 地址：0x9d604
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d604(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int **)(param_1 + 0x464) == (int *)0x0) {
    uVar1 = 0;
    if (*param_2 == 0) {
      for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x460); iVar2 = iVar2 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x45c) + iVar2 * 0x19c) == 1) {
          return 1;
        }
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
    if (*(int **)(param_1 + 0x464) != param_2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
