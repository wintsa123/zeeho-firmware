// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290704、FUN_0028f878、FUN_0028e2a4，操作全局量 LAB_00290d18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00290c50
// 地址：0x290c50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290c50(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  pcVar4 = *(char **)(param_1 + 0xc);
  if (*pcVar4 != 'L') {
    return 0;
  }
  pcVar5 = pcVar4 + 1;
  *(char **)(param_1 + 0xc) = pcVar5;
  cVar1 = pcVar4[1];
  if (cVar1 == 'Z' || cVar1 == '_') {
    if (cVar1 == '_') {
      pcVar5 = pcVar4 + 2;
      *(char **)(param_1 + 0xc) = pcVar5;
      cVar1 = pcVar4[2];
      if (cVar1 != 'Z') {
        uVar3 = 0;
        goto joined_r0x00290cf0;
      }
    }
    *(char **)(param_1 + 0xc) = pcVar5 + 1;
    uVar3 = FUN_00290704(param_1,0);
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar5;
    goto joined_r0x00290cf0;
  }
  piVar2 = (int *)FUN_0028f878();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if ((*piVar2 == 0x27) && (*(int *)(piVar2[2] + 0x10) != 0)) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - *(int *)(piVar2[2] + 4);
  }
  pcVar4 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar4;
  if (cVar1 == 'n') {
    pcVar5 = pcVar4 + 1;
    uVar3 = 0x3d;
    *(char **)(param_1 + 0xc) = pcVar5;
    cVar1 = pcVar4[1];
  }
  else {
    uVar3 = 0x3c;
    pcVar5 = pcVar4;
  }
  if (cVar1 == 'E') {
    iVar8 = 0;
  }
  else {
    if (cVar1 == '\0') {
      return 0;
    }
    pcVar4 = pcVar5;
    while( true ) {
      pcVar4 = pcVar4 + 1;
      *(char **)(param_1 + 0xc) = pcVar4;
      if (*pcVar4 == 'E') break;
      if (*pcVar4 == '\0') {
        return 0;
      }
    }
    iVar8 = (int)pcVar4 - (int)pcVar5;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < *(int *)(param_1 + 0x18)) {
    iVar9 = *(int *)(param_1 + 0x10);
    iVar7 = iVar9 + iVar6 * 0x10;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    if (pcVar5 == (char *)0x0 || iVar8 == 0) goto LAB_00290d18;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined4 *)(iVar9 + iVar6 * 0x10) = 0;
    *(char **)(iVar7 + 8) = pcVar5;
    *(int *)(iVar7 + 0xc) = iVar8;
  }
  else {
LAB_00290d18:
    iVar7 = 0;
  }
  uVar3 = FUN_0028e2a4(param_1,uVar3,piVar2,iVar7);
  pcVar5 = *(char **)(param_1 + 0xc);
  cVar1 = *pcVar5;
joined_r0x00290cf0:
  if (cVar1 == 'E') {
    *(char **)(param_1 + 0xc) = pcVar5 + 1;
    return uVar3;
  }
  return 0;
}
