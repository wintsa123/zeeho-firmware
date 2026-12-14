// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046518、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021034
// 地址：0x21034
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00021034(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_50;
  short *local_40;
  short *local_3c;
  short *local_38;
  short *local_34;

  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar8 = param_7 + 1 >> 1;
  if (0 < iVar8) {
    local_40 = (short *)(*param_3 + -2);
    local_34 = (short *)(param_3[1] + -2);
    local_38 = (short *)(*param_4 + -2);
    iVar13 = (param_10 & 7) * 8;
    local_3c = (short *)(param_4[1] + -2);
    uVar5 = 0;
    local_50 = 1;
    do {
      local_3c = local_3c + 1;
      local_34 = local_34 + 1;
      local_38 = local_38 + 1;
      local_40 = local_40 + 1;
      iVar6 = param_1 + ((0x1000 - param_9) * (int)*local_40 + param_9 * *local_34 >> 0x13) * 4;
      iVar12 = param_1 + ((0x1000 - param_9) * (int)*local_38 + param_9 * *local_3c >> 0x13) * 4;
      iVar9 = (0x1000 - param_8) * (int)*(short *)(iVar2 + uVar5 * 2) +
              param_8 * *(short *)(iVar3 + uVar5 * 2) >> 0x13;
      iVar11 = *(int *)(iVar12 + 0x1920);
      iVar4 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar12 + 0xd20);
      iVar7 = *(int *)(iVar6 + 0x3120);
      iVar10 = iVar9 + (uint)(byte)(&DAT_00046518)[(uVar5 & 6) + iVar13];
      iVar6 = (0x1000 - param_8) * (int)*(short *)(iVar2 + local_50 * 2) +
              param_8 * *(short *)(iVar3 + local_50 * 2) >> 0x13;
      bVar1 = (&DAT_00046560)[(local_50 & 7) + iVar13];
      iVar12 = iVar6 + (uint)(byte)(&DAT_00046518)[(local_50 & 7) + iVar13];
      *(char *)(param_6 + uVar5) =
           *(char *)(iVar4 + iVar9 + (uint)(byte)(&DAT_00046560)[(uVar5 & 6) + iVar13]) +
           *(char *)(iVar11 + iVar10) + *(char *)(iVar7 + iVar10);
      uVar5 = uVar5 + 2;
      *(char *)(param_6 + local_50) =
           *(char *)(iVar4 + iVar6 + (uint)bVar1) + *(char *)(iVar11 + iVar12) +
           *(char *)(iVar7 + iVar12);
      local_50 = local_50 + 2;
    } while (iVar8 << 1 != uVar5);
  }
  return;
}
