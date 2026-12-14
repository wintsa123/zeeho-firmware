// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ebfd8，操作全局量 LAB_00091d14、LAB_00091e14，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091d08
// 地址：0x91d08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00091d08(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;

  if (((*(int *)(param_1[1] + 0x78) == 0) || (param_3 < 6)) || (*(int *)(*param_1 + 0x464) == 0)) {
LAB_00091d14:
    puVar5 = param_2;
  }
  else {
    *param_2 = 7;
    iVar2 = param_1[1];
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(iVar2 + 0x74);
    puVar5 = param_2 + 5;
    param_2[4] = *(undefined1 *)(iVar2 + 0x76);
    psVar3 = (short *)0x0;
    psVar7 = (short *)0x0;
    iVar2 = 0;
    piVar10 = *(int **)(*param_1 + 0x464);
    if (*piVar10 == 2) {
      iVar9 = 4;
    }
    else {
      iVar9 = 1;
    }
    for (; iVar2 < piVar10[1]; iVar2 = iVar2 + 1) {
      iVar4 = piVar10[2];
      psVar8 = (short *)(iVar4 + iVar2 * 0x68);
      if (*(int *)(psVar8 + 4) << 0x1f < 0) {
        psVar8 = psVar3;
      }
      else if ((psVar7 == (short *)0x0) || (psVar3 == (short *)0x0)) {
LAB_00091e14:
        psVar7 = psVar8;
      }
      else if ((*psVar3 + iVar9 != (int)*(short *)(iVar4 + iVar2 * 0x68)) ||
              ((char)psVar7[8] != (char)psVar8[8])) {
        if ((int)(param_2 + (param_3 - (int)puVar5)) < 3) goto LAB_00091e14;
        *puVar5 = (char)*psVar7;
        cVar1 = FUN_000ebfd8((int)*psVar3 - (int)*psVar7,iVar9,iVar4,(int)*psVar7,param_4);
        puVar5[1] = cVar1 + '\x01';
        puVar5[2] = (char)psVar7[8];
        puVar5 = puVar5 + 3;
        psVar7 = psVar8;
      }
      psVar3 = psVar8;
    }
    puVar6 = puVar5;
    if ((psVar7 != (short *)0x0) && (2 < (int)(param_2 + (param_3 - (int)puVar5)))) {
      puVar6 = puVar5 + 3;
      *puVar5 = (char)*psVar7;
      cVar1 = FUN_000ebfd8((int)*psVar3 - (int)*psVar7,iVar9);
      puVar5[1] = cVar1 + '\x01';
      puVar5[2] = (char)psVar7[8];
    }
    puVar5 = puVar6;
    if (((int)puVar6 - (int)param_2) * -0x80000000 < 0) {
      if ((int)(param_2 + (param_3 - (int)puVar6)) < 1) goto LAB_00091d14;
      puVar5 = puVar6 + 1;
      *puVar6 = 0;
    }
    param_2[1] = ((char)puVar5 - (char)param_2) + -2;
  }
  return puVar5;
}
