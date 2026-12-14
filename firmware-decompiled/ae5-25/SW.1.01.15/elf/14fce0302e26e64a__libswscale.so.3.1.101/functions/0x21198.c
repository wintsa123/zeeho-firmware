// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021198
// 地址：0x21198
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00021198(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *local_40;
  short *local_3c;
  short *local_38;
  short *local_34;

  iVar3 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar3) {
      local_38 = (short *)(*param_3 + -2);
      psVar10 = (short *)(*param_4 + -2);
      iVar8 = (param_9 & 7) * 8;
      uVar7 = 1;
      uVar2 = 0;
      do {
        psVar10 = psVar10 + 1;
        local_38 = local_38 + 1;
        iVar5 = param_1 + (*psVar10 + 0x40 >> 7) * 4;
        iVar6 = param_1 + (*local_38 + 0x40 >> 7) * 4;
        iVar4 = *(short *)(param_2 + uVar2 * 2) + 0x40 >> 7;
        iVar9 = (uint)(byte)(&DAT_00046518)[(uVar2 & 6) + iVar8] + iVar4;
        iVar11 = *(int *)(iVar5 + 0x1920);
        iVar12 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar5 + 0xd20);
        iVar13 = *(int *)(iVar6 + 0x3120);
        iVar5 = *(short *)(param_2 + uVar7 * 2) + 0x40 >> 7;
        bVar1 = (&DAT_00046560)[(uVar7 & 7) + iVar8];
        iVar6 = iVar5 + (uint)(byte)(&DAT_00046518)[(uVar7 & 7) + iVar8];
        *(char *)(param_6 + uVar2) =
             *(char *)(iVar4 + iVar12 + (uint)(byte)(&DAT_00046560)[(uVar2 & 6) + iVar8]) +
             *(char *)(iVar11 + iVar9) + *(char *)(iVar13 + iVar9);
        uVar2 = uVar2 + 2;
        *(char *)(param_6 + uVar7) =
             *(char *)(iVar12 + iVar5 + (uint)bVar1) + *(char *)(iVar11 + iVar6) +
             *(char *)(iVar13 + iVar6);
        uVar7 = uVar7 + 2;
      } while (iVar3 << 1 != uVar2);
    }
  }
  else if (0 < iVar3) {
    local_34 = (short *)(*param_3 + -2);
    local_38 = (short *)(param_3[1] + -2);
    local_3c = (short *)(*param_4 + -2);
    iVar8 = (param_9 & 7) * 8;
    local_40 = (short *)(param_4[1] + -2);
    uVar7 = 1;
    uVar2 = 0;
    do {
      local_3c = local_3c + 1;
      local_40 = local_40 + 1;
      iVar6 = *(short *)(param_2 + uVar2 * 2) + 0x40 >> 7;
      local_34 = local_34 + 1;
      iVar5 = param_1 + ((int)*local_3c + (int)*local_40 + 0x80 >> 8) * 4;
      local_38 = local_38 + 1;
      iVar12 = (uint)(byte)(&DAT_00046518)[(uVar2 & 6) + iVar8] + iVar6;
      iVar4 = *(int *)(iVar5 + 0x1920);
      iVar9 = param_1 + ((int)*local_34 + (int)*local_38 + 0x80 >> 8) * 4;
      iVar13 = *(int *)(iVar9 + 0x3120);
      iVar5 = *(int *)(iVar9 + 0x2520) + *(int *)(iVar5 + 0xd20);
      bVar1 = (&DAT_00046560)[(uVar7 & 7) + iVar8];
      iVar9 = *(short *)(param_2 + uVar7 * 2) + 0x40 >> 7;
      iVar11 = iVar9 + (uint)(byte)(&DAT_00046518)[(uVar7 & 7) + iVar8];
      *(char *)(param_6 + uVar2) =
           *(char *)(iVar6 + iVar5 + (uint)(byte)(&DAT_00046560)[(uVar2 & 6) + iVar8]) +
           *(char *)(iVar4 + iVar12) + *(char *)(iVar13 + iVar12);
      uVar2 = uVar2 + 2;
      *(char *)(param_6 + uVar7) =
           *(char *)(iVar13 + iVar11) +
           *(char *)(iVar5 + iVar9 + (uint)bVar1) + *(char *)(iVar4 + iVar11);
      uVar7 = uVar7 + 2;
    } while (iVar3 << 1 != uVar2);
    return;
  }
  return;
}
