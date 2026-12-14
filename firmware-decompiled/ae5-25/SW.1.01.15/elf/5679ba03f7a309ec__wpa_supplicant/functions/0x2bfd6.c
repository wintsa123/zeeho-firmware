// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bf9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bfd6
// 地址：0x2bfd6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002bfd6(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    piVar3 = *(int **)(param_1 + 4);
    piVar4 = (int *)*piVar3;
    while (piVar3 != (int *)(param_1 + 4)) {
      if ((param_2 == 0) || (piVar3[2] == param_2)) {
        if (*(code **)(param_1 + 0x30) != (code *)0x0) {
          (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x28),piVar3);
        }
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = 0;
        piVar3[1] = 0;
        FUN_0002bf9c(piVar3);
        iVar1 = 1;
      }
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + -1;
    }
  }
  return iVar1;
}
