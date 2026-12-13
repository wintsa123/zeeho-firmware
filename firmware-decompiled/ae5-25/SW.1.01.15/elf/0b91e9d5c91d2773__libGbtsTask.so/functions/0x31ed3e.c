// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0031ed3e
// 地址：0x31ed3e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0031ed3e(undefined4 param_1,int *param_2,int param_3)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r4;
  int *piVar9;
  undefined4 *unaff_r5;
  undefined4 *puVar10;
  uint unaff_r6;
  undefined4 *puVar11;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar12;
  bool bVar13;
  uint *puVar14;

  piVar7 = *(int **)(unaff_r4 + 0x14);
  unaff_r5[8] = *unaff_r5;
  *(char *)((int)unaff_r5 + 0x15) = (char)unaff_r4;
  puVar10 = (undefined4 *)(int)*(short *)(unaff_r4 + (int)unaff_r5);
  *(char *)(unaff_r6 + 0x11) = (char)piVar7;
  *(int **)(unaff_r4 + 0x34) = param_2;
  *(int **)(unaff_r4 + 0x14) = piVar7;
  piVar6 = (int *)(param_3 + 0xd8);
  *(int **)(unaff_r4 + 0x14) = piVar7;
  iVar3 = (int)*(short *)(unaff_r6 + (int)puVar10);
  *(int **)(unaff_r4 + 0x34) = param_2;
  sVar2 = *(short *)((int)puVar10 * 2);
  *(int **)(unaff_r6 + 0x54) = piVar6;
  *(char *)(sVar2 + 0xd) = (char)param_2;
  *(int **)(unaff_r6 + 0x54) = piVar7;
  puVar10[9] = puVar10;
  piVar9 = (int *)(uint)*(byte *)((int)puVar10 + 5);
  puVar10[0xc] = unaff_r6;
  while( true ) {
    piVar8 = (int *)((int)piVar7 + (uint)((int *)0xffffffb3 < piVar6) + iVar3);
    *(char *)((int)(piVar6 + 0x13) + (int)param_2) = (char)puVar10;
    sVar2 = *(short *)((int)param_2 + (int)puVar10);
    puVar11 = (undefined4 *)(int)sVar2;
    *(uint *)(iVar3 + 0x14) = unaff_r6;
    *(int **)(unaff_r6 + 0x14) = piVar9;
    *(char *)(unaff_r6 + 9) = (char)(piVar6 + 0x13);
    *(char *)((int)puVar10 + 9) = (char)sVar2;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    param_2[2] = (int)puVar11;
    *param_2 = (int)param_2;
    param_2[1] = (int)puVar11;
    puVar14 = (uint *)(param_2 + 2);
    *piVar8 = (int)param_2 << 5;
    *param_2 = (int)param_2 << 0x1e;
    param_2[1] = (int)param_2;
    *param_2 = (int)param_2 << 0x1e;
    *puVar11 = 0;
    puVar11[1] = param_2 + 1;
    *puVar10 = 0;
    puVar10[1] = param_2 + 1;
    puVar10[2] = puVar11 + 2;
    *param_2 = 0;
    param_2[1] = (int)(puVar11 + 2);
    piVar9 = param_2 + 3;
    puVar10 = puVar10 + 5;
    piVar6 = param_2 + 5;
    piVar7 = piVar8 + 3;
    param_2 = param_2 + 3;
    bVar13 = (*puVar14 >> 8 & 1) != 0;
    piVar4 = (int *)(*puVar14 >> 9);
    bVar12 = piVar4 == (int *)0x0;
    iVar5 = *piVar4;
    unaff_r6 = piVar4[1];
    if (!bVar13 || bVar12) {
      bVar13 = CARRY4(iVar5 + (int)piVar7,unaff_r6);
      iVar5 = iVar5 + (int)piVar7 + unaff_r6;
      bVar12 = iVar5 == 0;
    }
    if (!bVar13 || bVar12) break;
    iVar3 = iVar5 - (int)piVar9;
    if ((int)piVar9 <= iVar5) {
      if (iVar5 < (int)piVar9) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xc1,0x31edee);
        (*pcVar1)();
      }
      *(byte *)((int)param_2 * 2) = (byte)piVar8[2] | (byte)puVar10;
                    /* WARNING: Could not recover jumptable at 0x0031ecf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
