// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: length >= 16 && length <= 1…"，并访问全局量 LAB_ram_02d3c9be，根据条件分支处理。
// 名称：FUN_ram_02d3c978
// 地址：0x2d3c978
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3c978(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  char *pcVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uVar5;
  int extraout_a2;
  int iVar6;
  uint uVar7;
  uint extraout_a3;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;

  uVar12 = CONCAT44(param_2,param_1);
  if (param_3 - 1U < 2) {
    if (param_4 - 0x10 < 0x69) goto LAB_ram_02d3c9be;
    pcVar2 = "assertion failed: length >= 16 && length <= 120";
    uVar5 = 0x3f;
  }
  else {
    pcVar2 = "assertion failed: win_type == 1 || win_type == 2";
    uVar5 = 0x3c;
  }
  while( true ) {
    uVar12 = FUN_ram_02d31168(pcVar2,"silk/fixed/apply_sine_window_FIX.c",uVar5);
    param_3 = extraout_a2;
    param_4 = extraout_a3;
LAB_ram_02d3c9be:
    if ((param_4 & 3) == 0) break;
    pcVar2 = "assertion failed: ( length & 3 ) == 0";
    uVar5 = 0x40;
  }
  uVar1 = *(ushort *)(&DAT_ram_02e8a490 + (((int)param_4 >> 2) + -4) * 2);
  iVar9 = ((int)((uint)uVar1 * (int)(short)-uVar1) >> 0x10) +
          ((int)(short)uVar1 >> 0x10) * (int)(short)-uVar1;
  if (param_3 == 1) {
    uVar10 = ((int)param_4 >> 3) + (int)(short)uVar1;
    uVar7 = 0;
  }
  else {
    uVar7 = 0x10000;
    uVar10 = (iVar9 >> 1) + 0x10000 + ((int)param_4 >> 4);
  }
  iVar11 = 0;
  iVar9 = (int)(short)iVar9;
  do {
    psVar4 = (short *)((ulonglong)uVar12 >> 0x20);
    psVar3 = (short *)uVar12;
    *psVar3 = (short)(((int)(uVar7 + uVar10) >> 1 & 0xffffU) * (int)*psVar4 >> 0x10) +
              *psVar4 * (short)((int)(uVar7 + uVar10) >> 0x11);
    iVar6 = ((((int)((uVar10 & 0xffff) * iVar9) >> 0x10) + ((int)uVar10 >> 0x10) * iVar9 +
             uVar10 * 2) - uVar7) + 1;
    uVar8 = iVar6 * (uint)(iVar6 < 0x10000);
    uVar7 = uVar8 | (uint)(0xffff < iVar6) * 0x10000;
    psVar3[1] = (short)((uVar10 & 0xffff) * (int)psVar4[1] >> 0x10) +
                psVar4[1] * (short)(uVar10 >> 0x10);
    psVar3[2] = (short)(((int)(uVar7 + uVar10) >> 1 & 0xffffU) * (int)psVar4[2] >> 0x10) +
                (short)((int)(uVar7 + uVar10) >> 0x11) * psVar4[2];
    uVar8 = uVar8 & 0xffff;
    iVar11 = iVar11 + 4;
    iVar6 = (((int)(uVar8 * iVar9) >> 0x10) + ((int)uVar7 >> 0x10) * iVar9 + uVar7 * 2) - uVar10;
    psVar3[3] = (short)(uVar8 * (int)psVar4[3] >> 0x10) + (short)(uVar7 >> 0x10) * psVar4[3];
    uVar10 = iVar6 * (uint)(iVar6 < 0x10000) | (uint)(0xffff < iVar6) * 0x10000;
    uVar12 = CONCAT44(psVar4 + 4,psVar3 + 4);
  } while (iVar11 < (int)param_4);
  return;
}
