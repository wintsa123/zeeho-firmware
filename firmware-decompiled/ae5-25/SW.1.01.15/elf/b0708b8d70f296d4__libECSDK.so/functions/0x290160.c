// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028f878、FUN_0028e2a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00290160
// 地址：0x290160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00290160(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int local_14 [2];

  pcVar2 = *(char **)(param_1 + 0xc);
  local_14[0] = 0;
  piVar4 = local_14;
  cVar3 = *pcVar2;
  if (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E')) {
    do {
      if ((cVar3 == 'O' || cVar3 == 'R') && (pcVar2[1] == 'E')) break;
      iVar1 = FUN_0028f878(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0028e2a4(param_1,0x2e,iVar1,0);
      *piVar4 = iVar1;
      piVar4 = (int *)(iVar1 + 0xc);
      if (iVar1 == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 0xc);
      cVar3 = *pcVar2;
    } while (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E'));
    if (local_14[0] != 0) {
      if ((*(int *)(local_14[0] + 0xc) == 0) && (**(int **)(local_14[0] + 8) == 0x27)) {
        iVar1 = (*(int **)(local_14[0] + 8))[2];
        if (*(int *)(iVar1 + 0x10) == 9) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(iVar1 + 4);
          *(undefined4 *)(local_14[0] + 8) = 0;
        }
      }
      return local_14[0];
    }
  }
  return 0;
}
