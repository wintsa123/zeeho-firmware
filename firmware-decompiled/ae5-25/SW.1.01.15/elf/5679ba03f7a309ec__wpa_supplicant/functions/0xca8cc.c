// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000ca8cc
// 地址：0xca8cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ca8cc(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  piVar3 = *(int **)(iVar5 + 0x20);
  piVar4 = (int *)*piVar3;
  while (piVar3 != (int *)(iVar5 + 0x20)) {
    if (((param_2 == (char *)0x0) || (iVar1 = strcmp(param_2,(char *)piVar3[3]), iVar1 == 0)) &&
       ((param_3 != 0 || (piVar3[4] == param_1)))) {
      if ((*(byte *)(piVar3 + 7) & 1) == 0) {
        pcVar2 = "";
      }
      else {
        pcVar2 = " (started)";
      }
      FUN_00020a34(param_1,2,"Remove radio work \'%s\'@%p%s",piVar3[3],piVar3,pcVar2);
      (*(code *)piVar3[5])(piVar3,1);
      FUN_000c8eae(piVar3);
    }
    piVar3 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  FUN_000ca880(param_1);
  return;
}
