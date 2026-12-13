// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0031ed7a
// 地址：0x31ed7a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0031ed7a(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;
  bool bVar6;
  int *piVar7;

  while( true ) {
    *(int **)(unaff_r6 + 0x14) = unaff_r4;
    *(char *)(unaff_r6 + 9) = (char)param_3;
    *(char *)((int)unaff_r5 + 9) = (char)unaff_r7;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    param_2[2] = (int)unaff_r7;
    *param_2 = (int)param_2;
    param_2[1] = (int)unaff_r7;
    *param_4 = (int)param_2 << 5;
    *param_2 = (int)param_2 << 0x1e;
    param_2[1] = (int)param_2;
    *param_2 = (int)param_2 << 0x1e;
    *unaff_r7 = 0;
    unaff_r7[1] = param_2 + 1;
    *unaff_r5 = 0;
    unaff_r5[1] = param_2 + 1;
    unaff_r5[2] = unaff_r7 + 2;
    *param_2 = 0;
    param_2[1] = (int)(unaff_r7 + 2);
    unaff_r4 = param_2 + 3;
    unaff_r5 = unaff_r5 + 5;
    piVar7 = param_2 + 3;
    bVar6 = ((uint)param_2[2] >> 8 & 1) != 0;
    piVar2 = (int *)((uint)param_2[2] >> 9);
    bVar5 = piVar2 == (int *)0x0;
    iVar3 = *piVar2;
    unaff_r6 = piVar2[1];
    if (!bVar6 || bVar5) {
      uVar4 = (int)param_4 + iVar3 + 0xc;
      bVar6 = CARRY4(uVar4,unaff_r6);
      iVar3 = uVar4 + unaff_r6;
      bVar5 = iVar3 == 0;
    }
    if (!bVar6 || bVar5) break;
    if ((int)unaff_r4 <= iVar3) {
      if (iVar3 < (int)unaff_r4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xc1,0x31edee);
        (*pcVar1)();
      }
      *(byte *)((int)piVar7 * 2) = (byte)param_4[2] | (byte)unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x0031ecf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    param_3 = param_2 + 0x18;
    param_4 = (int *)((int)param_4 +
                     (uint)((int *)0xffffffb3 < param_2 + 5) + (iVar3 - (int)unaff_r4) + 0xc);
    *(byte *)((int)param_3 + (int)piVar7) = (byte)unaff_r5;
    unaff_r7 = (undefined4 *)(int)*(short *)((int)piVar7 + (int)unaff_r5);
    *(uint *)((iVar3 - (int)unaff_r4) + 0x14) = unaff_r6;
    param_2 = piVar7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
