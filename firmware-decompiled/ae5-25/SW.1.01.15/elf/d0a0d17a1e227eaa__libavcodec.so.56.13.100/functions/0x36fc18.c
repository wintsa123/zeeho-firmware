// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036fde6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036fc18
// 地址：0x36fc18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036fc18(byte *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  byte *pbVar20;
  short *psVar21;
  int iVar22;
  bool bVar23;
  byte *local_2a0;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar16 = (byte *)((param_2 - param_3) + 0x11);
  puVar18 = local_288;
  pbVar6 = (byte *)(param_2 + -2) + param_3;
  pbVar13 = (byte *)(param_2 + -2);
  do {
    pbVar20 = pbVar6;
    pbVar6 = pbVar16 + -0x13;
    puVar11 = (undefined2 *)(puVar18 + -2);
    pbVar5 = pbVar20 + param_3;
    pbVar12 = pbVar20;
    do {
      pbVar13 = pbVar13 + 1;
      pbVar6 = pbVar6 + 1;
      pbVar12 = pbVar12 + 1;
      pbVar5 = pbVar5 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)((short)(ushort)*pbVar12 * 0x35 +
                               (uint)*pbVar6 * -3 + (uint)*pbVar13 * 0x12 + (uint)*pbVar5 * -4 +
                              param_4 + 0xf) >> 5);
    } while (pbVar6 != pbVar16);
    puVar18 = puVar18 + 0x26;
    pbVar16 = pbVar6 + param_3;
    pbVar6 = pbVar20 + param_3;
    pbVar13 = pbVar20;
  } while (puVar18 != auStack_28);
  psVar21 = local_286;
  param_4 = 0x40 - param_4;
  pbVar13 = param_1 + 0xf;
  local_2a0 = param_1;
  do {
    iVar15 = (int)*psVar21;
    iVar17 = (int)psVar21[1];
    iVar22 = (int)psVar21[-1];
    iVar19 = iVar15 << 2;
    iVar9 = iVar17 << 2;
    iVar14 = 0;
    pbVar6 = local_2a0;
    psVar8 = psVar21;
    do {
      iVar10 = iVar15 - iVar19;
      iVar19 = iVar15 * 0x12;
      sVar2 = psVar8[3];
      iVar15 = (int)sVar2;
      iVar14 = iVar14 + 3;
      sVar4 = (short)iVar22;
      sVar3 = psVar8[2];
      iVar22 = (int)sVar3;
      uVar7 = (short)iVar17 * 0x35 + sVar4 * -3 + iVar19 + iVar22 * -4 + param_4 >> 7;
      bVar23 = (uVar7 & 0xffffff00) != 0;
      if (bVar23) {
        uVar7 = -uVar7;
      }
      if (bVar23) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      iVar19 = iVar15 * 4;
      *pbVar6 = (byte)((int)((uVar7 & 0xff) + (uint)*pbVar6 + 1) >> 1);
      uVar7 = sVar3 * 0x35 + (short)iVar17 * 0x12 + iVar10 + iVar15 * -4 + param_4 >> 7;
      bVar23 = (uVar7 & 0xffffff00) != 0;
      iVar10 = iVar17 - iVar9;
      if (bVar23) {
        uVar7 = -uVar7;
      }
      iVar17 = (int)psVar8[4];
      if (bVar23) {
        uVar7 = (int)uVar7 >> 0x1f;
      }
      iVar9 = iVar17 * 4;
      pbVar6[1] = (byte)((int)((uVar7 & 0xff) + (uint)pbVar6[1] + 1) >> 1);
      uVar7 = sVar2 * 0x35 + sVar3 * 0x12 + iVar10 + iVar17 * -4 + param_4 >> 7;
      if ((uVar7 & 0xffffff00) != 0) {
        uVar7 = (int)-uVar7 >> 0x1f;
      }
      pbVar6[2] = (byte)((int)((uVar7 & 0xff) + (uint)pbVar6[2] + 1) >> 1);
      pbVar6 = pbVar6 + 3;
      psVar8 = psVar8 + 3;
    } while (iVar14 != 0xf);
    pbVar6 = local_2a0 + 0xe;
    psVar8 = psVar21 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar8 + 1;
        pbVar6 = pbVar6 + 1;
        uVar7 = psVar8[2] * 0x35 + *psVar1 * 0x12 + *psVar8 * -3 + psVar8[3] * -4 + param_4 >> 7;
        psVar8 = psVar1;
        if ((uVar7 & 0xffffff00) == 0) break;
        *pbVar6 = (byte)((int)((uint)*pbVar6 + ((int)-uVar7 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar13 == pbVar6) goto LAB_0036fde6;
      }
      *pbVar6 = (byte)((int)(uVar7 + *pbVar6 + 1) >> 1);
    } while (pbVar13 != pbVar6);
LAB_0036fde6:
    psVar21 = psVar21 + 0x13;
    pbVar13 = pbVar13 + param_3;
    local_2a0 = local_2a0 + param_3;
    if (psVar21 == &sStack_26) {
      return;
    }
  } while( true );
}
