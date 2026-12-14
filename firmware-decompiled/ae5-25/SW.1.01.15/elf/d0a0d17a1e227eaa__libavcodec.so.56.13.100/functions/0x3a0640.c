// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a0640
// 地址：0x3a0640
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a0640(undefined1 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  byte local_238 [532];

  iVar19 = 8 - param_7;
  if (-1 < param_5) {
    iVar23 = 8 - param_6;
    pbVar18 = local_238;
    local_29c = 0;
    do {
      pbVar18 = pbVar18 + 0x10;
      bVar1 = param_3[1];
      bVar2 = param_3[4];
      bVar3 = param_3[2];
      bVar4 = param_3[10];
      bVar5 = param_3[3];
      bVar6 = param_3[0xb];
      local_29c = local_29c + 1;
      pbVar18[-0x10] = (byte)((int)(iVar23 * (uint)*param_3 + (uint)bVar1 * param_6 + 4) >> 3);
      bVar7 = param_3[0xd];
      bVar8 = param_3[6];
      bVar9 = param_3[0xe];
      bVar10 = param_3[7];
      bVar11 = param_3[8];
      bVar12 = param_3[0xf];
      pbVar18[-0xf] = (byte)((int)((uint)bVar1 * iVar23 + (uint)bVar3 * param_6 + 4) >> 3);
      bVar1 = param_3[9];
      bVar13 = param_3[0xc];
      bVar14 = param_3[0x10];
      bVar15 = param_3[5];
      param_3 = param_3 + param_4;
      pbVar18[-0xe] = (byte)((int)((uint)bVar3 * iVar23 + (uint)bVar5 * param_6 + 4) >> 3);
      pbVar18[-0xd] = (byte)((int)((uint)bVar5 * iVar23 + (uint)bVar2 * param_6 + 4) >> 3);
      pbVar18[-0xc] = (byte)((int)((uint)bVar2 * iVar23 + (uint)bVar15 * param_6 + 4) >> 3);
      pbVar18[-0xb] = (byte)((int)((uint)bVar15 * iVar23 + (uint)bVar8 * param_6 + 4) >> 3);
      pbVar18[-10] = (byte)((int)((uint)bVar8 * iVar23 + (uint)bVar10 * param_6 + 4) >> 3);
      pbVar18[-9] = (byte)((int)((uint)bVar10 * iVar23 + (uint)bVar11 * param_6 + 4) >> 3);
      pbVar18[-8] = (byte)((int)((uint)bVar11 * iVar23 + (uint)bVar1 * param_6 + 4) >> 3);
      pbVar18[-6] = (byte)((int)((uint)bVar4 * iVar23 + (uint)bVar6 * param_6 + 4) >> 3);
      pbVar18[-7] = (byte)((int)((uint)bVar1 * iVar23 + (uint)bVar4 * param_6 + 4) >> 3);
      pbVar18[-5] = (byte)((int)((uint)bVar6 * iVar23 + (uint)bVar13 * param_6 + 4) >> 3);
      pbVar18[-1] = (byte)((int)(param_6 * (uint)bVar14 + (uint)bVar12 * iVar23 + 4) >> 3);
      pbVar18[-4] = (byte)((int)((uint)bVar13 * iVar23 + (uint)bVar7 * param_6 + 4) >> 3);
      pbVar18[-3] = (byte)((int)((uint)bVar7 * iVar23 + (uint)bVar9 * param_6 + 4) >> 3);
      pbVar18[-2] = (byte)((int)((uint)bVar9 * iVar23 + (uint)bVar12 * param_6 + 4) >> 3);
    } while (local_29c != param_5 + 1);
    if (0 < param_5) {
      local_29c = 0;
      local_294 = (uint)local_238[1];
      uVar30 = (uint)local_238[9];
      uVar28 = (uint)local_238[10];
      local_290 = (uint)local_238[2];
      local_298 = (uint)local_238[0];
      local_274 = (uint)local_238[0xb];
      local_284 = (uint)local_238[3];
      local_270 = (uint)local_238[0xc];
      local_26c = (uint)local_238[0xd];
      local_28c = (uint)local_238[4];
      uVar22 = (uint)local_238[0xe];
      local_288 = (uint)local_238[5];
      uVar21 = (uint)local_238[0xf];
      local_280 = (uint)local_238[6];
      local_27c = (uint)local_238[7];
      local_278 = (uint)local_238[8];
      pbVar18 = local_238;
      do {
        iVar31 = iVar19 * uVar28;
        iVar29 = iVar19 * local_290;
        iVar23 = iVar19 * local_298;
        local_298 = (uint)pbVar18[0x10];
        iVar37 = iVar19 * local_284;
        local_290 = (uint)pbVar18[0x12];
        iVar35 = iVar19 * uVar30;
        iVar36 = iVar19 * local_28c;
        iVar16 = iVar19 * local_294;
        iVar24 = iVar19 * local_27c;
        local_294 = (uint)pbVar18[0x11];
        local_29c = local_29c + 1;
        iVar25 = iVar19 * local_278;
        iVar20 = iVar19 * local_288;
        iVar17 = iVar19 * local_280;
        iVar26 = iVar19 * local_274;
        iVar27 = iVar19 * local_270;
        iVar32 = iVar19 * local_26c;
        iVar33 = iVar19 * uVar22;
        iVar34 = iVar19 * uVar21;
        local_284 = (uint)pbVar18[0x13];
        local_28c = (uint)pbVar18[0x14];
        local_288 = (uint)pbVar18[0x15];
        param_1[3] = (char)((int)(param_7 * local_284 + iVar37 + 4) >> 3);
        param_1[1] = (char)((int)(param_7 * local_294 + iVar16 + 4) >> 3);
        local_278 = (uint)pbVar18[0x18];
        local_280 = (uint)pbVar18[0x16];
        *param_1 = (char)((int)(param_7 * local_298 + iVar23 + 4) >> 3);
        local_27c = (uint)pbVar18[0x17];
        param_1[2] = (char)((int)(param_7 * local_290 + iVar29 + 4) >> 3);
        param_1[5] = (char)((int)(param_7 * local_288 + iVar20 + 4) >> 3);
        uVar30 = (uint)pbVar18[0x19];
        uVar28 = (uint)pbVar18[0x1a];
        param_1[4] = (char)((int)(param_7 * local_28c + iVar36 + 4) >> 3);
        param_1[6] = (char)((int)(param_7 * local_280 + iVar17 + 4) >> 3);
        local_274 = (uint)pbVar18[0x1b];
        param_1[7] = (char)((int)(param_7 * local_27c + iVar24 + 4) >> 3);
        local_26c = (uint)pbVar18[0x1d];
        local_270 = (uint)pbVar18[0x1c];
        param_1[8] = (char)((int)(param_7 * local_278 + iVar25 + 4) >> 3);
        param_1[9] = (char)((int)(param_7 * uVar30 + iVar35 + 4) >> 3);
        uVar22 = (uint)pbVar18[0x1e];
        param_1[0xb] = (char)((int)(param_7 * local_274 + iVar26 + 4) >> 3);
        uVar21 = (uint)pbVar18[0x1f];
        param_1[0xc] = (char)((int)(param_7 * local_270 + iVar27 + 4) >> 3);
        param_1[0xd] = (char)((int)(param_7 * local_26c + iVar32 + 4) >> 3);
        param_1[10] = (char)((int)(param_7 * uVar28 + iVar31 + 4) >> 3);
        param_1[0xe] = (char)((int)(param_7 * uVar22 + iVar33 + 4) >> 3);
        param_1[0xf] = (char)((int)(param_7 * uVar21 + iVar34 + 4) >> 3);
        param_1 = param_1 + param_2;
        pbVar18 = pbVar18 + 0x10;
      } while (param_5 != local_29c);
    }
  }
  return;
}
