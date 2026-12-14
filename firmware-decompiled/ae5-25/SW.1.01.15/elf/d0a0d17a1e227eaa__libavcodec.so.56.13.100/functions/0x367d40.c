// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00367f10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00367d40
// 地址：0x367d40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00367d40(byte *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  byte *pbVar12;
  short sVar13;
  short *psVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  bool bVar18;
  byte *local_29c;
  undefined1 *local_298;
  byte *local_290;
  undefined1 local_288 [2];
  short local_286 [303];
  undefined1 auStack_28 [2];
  short sStack_26;

  pbVar17 = (byte *)((param_2 - param_3) + 0x11);
  local_298 = local_288;
  pbVar5 = (byte *)(param_2 + -2) + param_3;
  local_290 = (byte *)(param_2 + -2);
  do {
    pbVar15 = pbVar5;
    pbVar5 = pbVar17 + -0x13;
    puVar11 = (undefined2 *)(local_298 + -2);
    pbVar10 = pbVar15 + param_3;
    pbVar12 = pbVar15;
    do {
      local_290 = local_290 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar12 = pbVar12 + 1;
      pbVar10 = pbVar10 + 1;
      puVar11 = puVar11 + 1;
      *puVar11 = (short)((int)((short)(ushort)*pbVar12 * 0x12 +
                               (short)(ushort)*local_290 * 0x35 + (uint)*pbVar5 * -4 +
                               (uint)*pbVar10 * -3 + param_4 + 0xf) >> 5);
    } while (pbVar5 != pbVar17);
    local_298 = local_298 + 0x26;
    pbVar17 = pbVar5 + param_3;
    pbVar5 = pbVar15 + param_3;
    local_290 = pbVar15;
  } while (local_298 != auStack_28);
  psVar14 = local_286;
  param_4 = 0x40 - param_4;
  pbVar5 = param_1 + 0xf;
  local_29c = param_1;
  do {
    sVar13 = psVar14[-1];
    sVar2 = *psVar14;
    sVar3 = psVar14[1];
    iVar16 = 0;
    psVar6 = psVar14;
    pbVar17 = local_29c;
    do {
      iVar9 = (int)sVar3;
      iVar7 = (int)sVar2;
      iVar4 = (int)sVar13;
      sVar13 = psVar6[2];
      iVar16 = iVar16 + 3;
      uVar8 = sVar13 * -3 + sVar3 * 0x12 + iVar4 * -4 + sVar2 * 0x35 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      sVar2 = psVar6[3];
      *pbVar17 = (byte)((int)((uVar8 & 0xff) + (uint)*pbVar17 + 1) >> 1);
      uVar8 = sVar2 * -3 + sVar13 * 0x12 + sVar3 * 0x35 + iVar7 * -4 + param_4 >> 7;
      bVar18 = (uVar8 & 0xffffff00) != 0;
      sVar3 = psVar6[4];
      if (bVar18) {
        uVar8 = -uVar8;
      }
      if (bVar18) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      pbVar17[1] = (byte)((int)((uVar8 & 0xff) + (uint)pbVar17[1] + 1) >> 1);
      uVar8 = sVar3 * -3 + sVar2 * 0x12 + sVar13 * 0x35 + iVar9 * -4 + param_4 >> 7;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      pbVar17[2] = (byte)((int)((uVar8 & 0xff) + (uint)pbVar17[2] + 1) >> 1);
      psVar6 = psVar6 + 3;
      pbVar17 = pbVar17 + 3;
    } while (iVar16 != 0xf);
    pbVar17 = local_29c + 0xe;
    psVar6 = psVar14 + 0xe;
    do {
      while( true ) {
        psVar1 = psVar6 + 1;
        pbVar17 = pbVar17 + 1;
        uVar8 = psVar6[3] * -3 + psVar6[2] * 0x12 + *psVar1 * 0x35 + *psVar6 * -4 + param_4 >> 7;
        psVar6 = psVar1;
        if ((uVar8 & 0xffffff00) == 0) break;
        *pbVar17 = (byte)((int)((uint)*pbVar17 + ((int)-uVar8 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar5 == pbVar17) goto LAB_00367f10;
      }
      *pbVar17 = (byte)((int)(uVar8 + *pbVar17 + 1) >> 1);
    } while (pbVar5 != pbVar17);
LAB_00367f10:
    psVar14 = psVar14 + 0x13;
    pbVar5 = pbVar5 + param_3;
    local_29c = local_29c + param_3;
    if (psVar14 == &sStack_26) {
      return;
    }
  } while( true );
}
