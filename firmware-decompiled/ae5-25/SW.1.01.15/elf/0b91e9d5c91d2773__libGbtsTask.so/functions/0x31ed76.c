// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0031ed76
// 地址：0x31ed76
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0031ed76(int param_1,int *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar7;
  bool bVar8;
  int *piVar9;

  while( true ) {
    sVar2 = *(short *)((int)param_2 + (int)unaff_r5);
    puVar6 = (undefined4 *)(int)sVar2;
    *(uint *)(param_1 + 0x14) = unaff_r6;
    *(int **)(unaff_r6 + 0x14) = unaff_r4;
    *(char *)(unaff_r6 + 9) = (char)param_3;
    *(char *)((int)unaff_r5 + 9) = (char)sVar2;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    param_2[2] = (int)puVar6;
    *param_2 = (int)param_2;
    param_2[1] = (int)puVar6;
    *param_4 = (int)param_2 << 5;
    *param_2 = (int)param_2 << 0x1e;
    param_2[1] = (int)param_2;
    *param_2 = (int)param_2 << 0x1e;
    *puVar6 = 0;
    puVar6[1] = param_2 + 1;
    *unaff_r5 = 0;
    unaff_r5[1] = param_2 + 1;
    unaff_r5[2] = puVar6 + 2;
    *param_2 = 0;
    param_2[1] = (int)(puVar6 + 2);
    unaff_r4 = param_2 + 3;
    unaff_r5 = unaff_r5 + 5;
    piVar9 = param_2 + 3;
    bVar8 = ((uint)param_2[2] >> 8 & 1) != 0;
    piVar3 = (int *)((uint)param_2[2] >> 9);
    bVar7 = piVar3 == (int *)0x0;
    iVar4 = *piVar3;
    unaff_r6 = piVar3[1];
    if (!bVar8 || bVar7) {
      uVar5 = (int)param_4 + iVar4 + 0xc;
      bVar8 = CARRY4(uVar5,unaff_r6);
      iVar4 = uVar5 + unaff_r6;
      bVar7 = iVar4 == 0;
    }
    if (!bVar8 || bVar7) break;
    param_1 = iVar4 - (int)unaff_r4;
    if ((int)unaff_r4 <= iVar4) {
      if (iVar4 < (int)unaff_r4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xc1,0x31edee);
        (*pcVar1)();
      }
      *(byte *)((int)piVar9 * 2) = (byte)param_4[2] | (byte)unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x0031ecf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    param_3 = param_2 + 0x18;
    param_4 = (int *)((int)param_4 + (uint)((int *)0xffffffb3 < param_2 + 5) + param_1 + 0xc);
    *(byte *)((int)param_3 + (int)piVar9) = (byte)unaff_r5;
    param_2 = piVar9;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
