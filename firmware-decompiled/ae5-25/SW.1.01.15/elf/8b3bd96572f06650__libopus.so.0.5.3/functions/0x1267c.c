// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036c28、memset，操作全局量 LAB_000126e4、LAB_00011604，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001267c
// 地址：0x1267c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001267c(int param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  short *psVar12;
  int local_30;
  int *local_2c;

  psVar8 = *(short **)(param_1 + 0x18);
  local_30 = *(int *)(param_1 + 0x24) * param_7;
  iVar11 = param_7 * psVar8[param_6];
  if ((param_8 != 1) &&
     (iVar1 = FUN_00036c28(local_30,param_8), local_2c = param_4, iVar1 <= iVar11)) {
    iVar11 = iVar1;
  }
  if (param_9 == 0) {
    iVar1 = param_7 * psVar8[param_5];
    local_30 = local_30 - iVar11;
    local_2c = param_3 + iVar11;
    psVar12 = (short *)(param_2 + iVar1 * 2);
    if (0 < iVar1) goto LAB_000126e4;
  }
  else {
    iVar1 = param_7 * *psVar8;
    if (iVar1 < 1) {
      local_2c = param_3;
    }
    psVar12 = (short *)(param_2 + iVar1 * 2);
    if (iVar1 < 1) goto LAB_00011604;
    param_6 = 0;
    param_5 = 0;
    local_2c = param_3;
LAB_000126e4:
    iVar11 = 0;
    piVar3 = param_3;
    do {
      iVar11 = iVar11 + 1;
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    } while (iVar11 != iVar1);
    param_3 = param_3 + iVar1;
  }
  if (param_5 < param_6) {
    psVar8 = psVar8 + param_5;
    psVar4 = (short *)((int)param_4 + param_5 * 2);
    pcVar10 = &DAT_0003aaf8 + param_5;
    do {
      psVar5 = psVar4 + 1;
      psVar8 = psVar8 + 1;
      iVar6 = (int)*psVar4 + *pcVar10 * 0x40;
      iVar11 = iVar6 * 0x10000 >> 0x1a;
      uVar9 = 0x10 - iVar11;
      iVar7 = param_7 * *psVar8;
      if ((int)uVar9 < 0x20) {
        sVar2 = ((ushort)iVar6 & 0x3ff) << 4;
        sVar2 = (short)((int)sVar2 *
                        (int)(short)((short)((int)sVar2 *
                                             (int)(short)((short)(sVar2 * 0x27dc >> 0xf) + 0x39e3)
                                            >> 0xf) + 0x5914) >> 0xf) + 0x3fff;
        if (-1 < (int)uVar9) goto LAB_0001276e;
        if ((int)uVar9 < -2) {
          uVar9 = 2;
          sVar2 = 0x7fff;
        }
        else {
          uVar9 = iVar11 - 0x10;
        }
        iVar11 = iVar1;
        piVar3 = param_3;
        psVar4 = psVar12;
        do {
          iVar11 = iVar11 + 1;
          *piVar3 = (int)*psVar4 * (int)sVar2 << (uVar9 & 0xff);
          piVar3 = piVar3 + 1;
          psVar4 = psVar4 + 1;
        } while (iVar11 < iVar7);
      }
      else {
        uVar9 = 0;
        sVar2 = 0;
LAB_0001276e:
        iVar11 = iVar1;
        piVar3 = param_3;
        psVar4 = psVar12;
        do {
          iVar11 = iVar11 + 1;
          *piVar3 = (int)*psVar4 * (int)sVar2 >> (uVar9 & 0xff);
          piVar3 = piVar3 + 1;
          psVar4 = psVar4 + 1;
        } while (iVar11 < iVar7);
      }
      iVar11 = (iVar7 - iVar1) * 4;
      iVar6 = (iVar7 - iVar1) * 2;
      if (iVar7 <= iVar1) {
        iVar6 = 2;
      }
      psVar12 = (short *)((int)psVar12 + iVar6);
      if (iVar7 <= iVar1) {
        iVar11 = 4;
      }
      param_3 = (int *)((int)param_3 + iVar11);
      psVar4 = psVar5;
      iVar1 = iVar7;
      pcVar10 = pcVar10 + 1;
    } while ((short *)((int)param_4 + param_6 * 2) != psVar5);
  }
LAB_00011604:
  memset(local_2c,0,local_30 << 2);
  return;
}
