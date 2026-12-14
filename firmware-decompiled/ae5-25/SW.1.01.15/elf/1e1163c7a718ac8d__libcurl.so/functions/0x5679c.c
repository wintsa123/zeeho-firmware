// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056728、FUN_0005631c、FUN_000564c4，操作全局量 DAT_00076d40、DAT_0007587c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005679c
// 地址：0x5679c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005679c(undefined4 *param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;

  if ((undefined *)*param_1 == &DAT_00076d40) {
    iVar12 = param_1[3] + 0x16c;
  }
  else {
    iVar12 = param_1[3] + 0x128;
  }
  iVar14 = param_1[2];
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piVar11 = *(int **)(param_2 + 0x7f8);
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  iVar9 = piVar11[5];
  iVar2 = (*DAT_0007587c)(*(undefined4 *)(iVar14 + 8));
  if (iVar2 == 0) {
    return 0x1b;
  }
  iVar3 = param_1[3];
  uVar6 = (uint)*(byte *)(iVar3 + 0x1b1);
  uVar13 = uVar6 & 2;
  if ((*(byte *)(iVar3 + 0x1b1) & 2) != 0) {
    uVar13 = (*DAT_0007587c)(*(undefined4 *)(iVar3 + 100));
    if (uVar13 == 0) {
      (*DAT_00075874)(iVar2);
      return 0x1b;
    }
    iVar3 = param_1[3];
    uVar6 = (uint)*(byte *)(iVar3 + 0x1b1);
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    iVar3 = *(int *)(iVar3 + 0x304);
  }
  else {
    iVar3 = -1;
  }
  iVar7 = *(int *)(param_2 + 0x78);
  if ((iVar7 == 0) || (-1 < *(int *)(iVar7 + 4) << 0x1b)) {
    piVar8 = (int *)(param_2 + 0x7fc);
  }
  else {
    piVar8 = (int *)(iVar7 + 0x6c);
  }
  uVar6 = *(uint *)(param_2 + 0x464);
  if (uVar6 < 2) {
    if (uVar6 != 1) {
      piVar10 = (int *)(*(int *)(param_2 + 0x7f8) + 100);
      goto LAB_00056866;
    }
  }
  else {
    uVar15 = 1;
    piVar4 = *(int **)(param_2 + 0x7f8);
    do {
      piVar10 = piVar4 + 0x19;
      uVar15 = uVar15 + 1;
      if (piVar4[0x1c] == 0) goto LAB_00056866;
      if (piVar4[0x1e] < iVar9) {
        iVar9 = piVar4[0x1e];
        piVar11 = piVar10;
      }
      piVar4 = piVar10;
    } while (uVar15 != uVar6);
  }
  piVar10 = piVar11;
  FUN_00056728(piVar10);
LAB_00056866:
  iVar9 = *piVar8;
  piVar10[3] = param_3;
  piVar10[5] = iVar9;
  piVar10[4] = param_4;
  (*DAT_00075874)(*piVar10);
  (*DAT_00075874)(piVar10[1]);
  piVar11 = *(int **)(param_1[3] + 0x1b4);
  piVar10[6] = *(int *)(iVar14 + 0x24);
  iVar14 = *piVar11;
  *piVar10 = iVar2;
  piVar10[1] = uVar13;
  piVar10[7] = iVar3;
  piVar10[2] = iVar14;
  iVar12 = FUN_0005631c(iVar12,piVar10 + 8);
  if (iVar12 == 0) {
    FUN_000564c4(piVar10 + 8);
    pcVar1 = DAT_00075874;
    piVar10[3] = 0;
    (*pcVar1)(iVar2);
    (*DAT_00075874)(uVar13);
    uVar5 = 0x1b;
  }
  else {
    if (param_5 == (undefined1 *)0x0) {
      return 0;
    }
    uVar5 = 0;
    *param_5 = 1;
  }
  return uVar5;
}
