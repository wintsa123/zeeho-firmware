// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e548、FUN_000204c8，使用字符串 "Failed to check if DFS is required; ret=%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098fd2
// 地址：0x98fd2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

ushort FUN_00098fd2(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  ushort uVar6;
  int iVar7;

  iVar1 = FUN_0009e548(*param_1);
  if (iVar1 < 0) {
    FUN_000204c8(4,"Failed to check if DFS is required; ret=%d");
    iVar1 = 0;
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x484) == 0) {
    if (*(int *)(param_1[1] + 0x48) == 1) {
      uVar6 = 0x21;
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 1;
  }
  iVar3 = param_1[2];
  if (*(int *)(iVar3 + 0x4c0) != 0 || *(int *)(iVar3 + 0x178) != 0) {
    uVar6 = uVar6 | 0x10;
  }
  if (*(int **)(iVar2 + 0x464) != (int *)0x0) {
    iVar7 = **(int **)(iVar2 + 0x464);
    if (iVar7 == 1) {
      if (*(int *)(iVar2 + 0x480) == 0) {
        uVar6 = uVar6 | 0x400;
      }
    }
    else if ((iVar7 == 2) && (iVar1 != 0 || *(int *)(param_1[1] + 0x84) != 0)) {
      uVar6 = uVar6 | 0x100;
    }
  }
  pcVar5 = (char *)(iVar3 + 0x58c);
  do {
    pcVar4 = pcVar5 + 1;
    if (*pcVar5 != '\0') {
      return uVar6 | 0x1000;
    }
    pcVar5 = pcVar4;
  } while ((char *)(iVar3 + 0x591) != pcVar4);
  return uVar6;
}
