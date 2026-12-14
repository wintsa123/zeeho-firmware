// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ef90
// 地址：0x2ef90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002ef90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    piVar1 = *(int **)(param_1 + 0xc);
    iVar2 = 0;
    piVar4 = (int *)*piVar1;
    while (piVar1 != (int *)(param_1 + 0xc)) {
      if ((param_2 == 0) || (piVar1[2] == param_2)) {
        iVar2 = *piVar1;
        piVar3 = (int *)piVar1[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar1 = 0;
        piVar1[1] = 0;
        FUN_0002ef60();
        iVar2 = 1;
      }
      piVar1 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -1;
    }
  }
  return iVar2;
}
