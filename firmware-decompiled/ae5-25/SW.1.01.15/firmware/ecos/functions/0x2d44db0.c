// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: K > 0"，并访问全局量 LAB_ram_02d44dee，根据条件分支处理。
// 名称：FUN_ram_02d44db0
// 地址：0x2d44db0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44db0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_a2;
  int extraout_a3;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  undefined8 uVar13;

  uVar13 = CONCAT44(param_2,param_1);
  if (param_4 < 1) {
    pcVar2 = "assertion failed: K > 0";
    uVar5 = 99;
  }
  else {
    if (0 < param_3) goto LAB_ram_02d44dee;
    pcVar2 = "assertion failed: L > 0";
    uVar5 = 100;
  }
  while( true ) {
    uVar13 = FUN_ram_02d31168(pcVar2,"silk/sort.c",uVar5);
    param_3 = extraout_a2;
    param_4 = extraout_a3;
LAB_ram_02d44dee:
    iVar4 = (int)((ulonglong)uVar13 >> 0x20);
    psVar3 = (short *)uVar13;
    iVar8 = 0;
    if (param_4 <= param_3) break;
    pcVar2 = "assertion failed: L >= K";
    uVar5 = 0x65;
  }
  do {
    *(int *)(iVar4 + iVar8 * 4) = iVar8;
    iVar8 = iVar8 + 1;
  } while (iVar8 != param_4);
  iVar8 = 1;
  psVar10 = psVar3;
  do {
    psVar10 = psVar10 + 1;
    if (iVar8 == param_4) {
      iVar9 = iVar8;
      do {
        if (iVar9 == param_3) {
          return;
        }
        sVar1 = psVar3[iVar9];
        if (psVar3[iVar8 + -1] < sVar1) {
          iVar11 = 0;
          for (iVar6 = iVar8 + -2; iVar6 != -1; iVar6 = iVar6 + -1) {
            iVar11 = iVar11 + -1;
            if (sVar1 <= psVar3[iVar6]) break;
            psVar3[iVar8 + iVar11] = psVar3[iVar6];
            *(undefined4 *)(iVar8 * 4 + iVar4 + iVar11 * 4) = *(undefined4 *)(iVar4 + iVar6 * 4);
          }
          psVar3[iVar6 + 1] = sVar1;
          *(int *)(iVar4 + (iVar6 + 1) * 4) = iVar9;
        }
        iVar9 = iVar9 + 1;
      } while( true );
    }
    sVar1 = *psVar10;
    iVar9 = iVar8 + -1;
    puVar7 = (undefined4 *)(iVar8 * 4 + iVar4);
    psVar12 = psVar10;
    do {
      if (sVar1 <= psVar12[-1]) break;
      *psVar12 = psVar12[-1];
      psVar12 = psVar12 + -1;
      iVar9 = iVar9 + -1;
      *puVar7 = puVar7[-1];
      puVar7 = puVar7 + -1;
    } while (iVar9 != -1);
    psVar3[iVar9 + 1] = sVar1;
    *(int *)(iVar4 + (iVar9 + 1) * 4) = iVar8;
    iVar8 = iVar8 + 1;
  } while( true );
}
