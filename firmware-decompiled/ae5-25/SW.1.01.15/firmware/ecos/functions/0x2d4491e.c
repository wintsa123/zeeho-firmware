// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: D > 0"，并访问全局量 LAB_ram_02d44960，根据条件分支处理。
// 名称：FUN_ram_02d4491e
// 地址：0x2d4491e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4491e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short *psVar1;
  char *pcVar2;
  ushort *puVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_a2;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_a5;
  short *psVar10;
  undefined8 uVar11;

  uVar11 = CONCAT44(param_2,param_1);
  if ((int)param_3 < 1) {
    pcVar2 = "assertion failed: D > 0";
    uVar6 = 0x33;
  }
  else {
    iVar5 = 1;
    if ((param_3 & 1) == 0) goto LAB_ram_02d44960;
    pcVar2 = "assertion failed: ( D & 1 ) == 0";
    uVar6 = 0x34;
  }
  uVar11 = FUN_ram_02d31168(pcVar2,"silk/NLSF_VQ_weights_laroia.c",uVar6);
  param_3 = extraout_a2;
  iVar5 = extraout_a5;
LAB_ram_02d44960:
  psVar4 = (short *)((ulonglong)uVar11 >> 0x20);
  puVar3 = (ushort *)uVar11;
  iVar8 = (int)*psVar4;
  iVar7 = psVar4[1] - iVar8;
  iVar7 = 0x20000 / (int)(iVar7 * (uint)(iVar5 <= iVar7) | iVar5 * (uint)(iVar7 < iVar5));
  iVar8 = 0x20000 / (int)(iVar8 * (uint)(iVar5 <= iVar8) | iVar5 * (uint)(iVar8 < iVar5)) + iVar7;
  *puVar3 = (short)iVar8 * (ushort)(iVar8 < 0x7fff) | (ushort)(0x7ffe < iVar8) * 0x7fff;
  psVar1 = psVar4;
  for (iVar8 = iVar5; psVar10 = psVar1 + 2, iVar8 < (int)(param_3 - 1); iVar8 = iVar8 + 2) {
    iVar9 = (int)*psVar10 - (int)psVar1[1];
    iVar9 = 0x20000 / (int)(iVar9 * (uint)(iVar5 <= iVar9) | iVar5 * (uint)(iVar9 < iVar5));
    iVar7 = iVar7 + iVar9;
    puVar3[iVar8] = (short)iVar7 * (ushort)(iVar7 < 0x7fff) | (ushort)(0x7ffe < iVar7) * 0x7fff;
    iVar7 = (int)psVar1[3] - (int)*psVar10;
    iVar7 = 0x20000 / (int)(iVar7 * (uint)(iVar5 <= iVar7) | iVar5 * (uint)(iVar7 < iVar5));
    iVar9 = iVar9 + iVar7;
    puVar3[iVar8 + 1] = (short)iVar9 * (ushort)(iVar9 < 0x7fff) | (ushort)(0x7ffe < iVar9) * 0x7fff;
    psVar1 = psVar10;
  }
  iVar5 = 0x8000 - psVar4[param_3 + 0x7fffffff];
  iVar7 = iVar7 + 0x20000 / (int)(iVar5 * (uint)(0 < iVar5) | (uint)(iVar5 < 1));
  puVar3[param_3 + 0x7fffffff] =
       (short)iVar7 * (ushort)(iVar7 < 0x7fff) | (ushort)(0x7ffe < iVar7) * 0x7fff;
  return;
}
