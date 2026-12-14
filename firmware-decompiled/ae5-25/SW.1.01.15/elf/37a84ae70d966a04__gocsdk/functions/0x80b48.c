// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00098130，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080b48
// 地址：0x80b48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00080b48(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int local_34;

  uVar6 = 1 << (param_2 & 0xff);
  if (0x400 < uVar6) {
    return -1;
  }
  if (uVar6 < 2) {
    local_34 = 0;
  }
  else {
    local_34 = 0;
    local_48 = 9;
    local_4c = 1;
    while( true ) {
      iVar11 = (*WebRtcSpl_MaxAbsValueW16)(param_1,uVar6 << 1);
      if (iVar11 < 0x3506) {
        iVar16 = 0x2000;
        iVar11 = 0;
      }
      else if (iVar11 < 0x6a0b) {
        iVar16 = 0x4000;
        iVar11 = 1;
        local_34 = local_34 + 1;
      }
      else {
        iVar16 = 0x8000;
        iVar11 = 2;
        local_34 = local_34 + 2;
      }
      uVar1 = local_4c * 2;
      if (param_3 == 0) {
        iVar16 = local_4c * 4;
        local_58 = 0;
        local_54 = param_1;
        do {
          iVar14 = local_58 << (local_48 & 0xff);
          sVar7 = *(short *)(&DAT_00098130 + iVar14 * 2);
          sVar8 = *(short *)(&DAT_00098130 + (iVar14 + 0x100) * 2);
          if (local_58 < uVar6) {
            iVar14 = local_54 + 2;
            uVar12 = local_54;
            uVar17 = local_58;
            do {
              uVar17 = uVar17 + uVar1;
              sVar9 = *(short *)(iVar14 + -2);
              sVar10 = *(short *)(uVar12 + 2);
              iVar13 = (int)*(short *)(uVar12 + iVar16) * (int)sVar8 -
                       (int)*(short *)(iVar14 + iVar16) * (int)sVar7 >> 0xf;
              iVar15 = (int)*(short *)(iVar14 + iVar16) * (int)sVar8 +
                       (int)*(short *)(uVar12 + iVar16) * (int)sVar7 >> 0xf;
              *(short *)(uVar12 + iVar16) = (short)(sVar9 - iVar13 >> iVar11);
              *(short *)(iVar14 + iVar16) = (short)(sVar10 - iVar15 >> iVar11);
              *(short *)(iVar14 + -2) = (short)(sVar9 + iVar13 >> iVar11);
              iVar14 = iVar14 + local_4c * 8;
              *(short *)(uVar12 + 2) = (short)(sVar10 + iVar15 >> iVar11);
              uVar12 = uVar12 + local_4c * 8;
            } while (uVar17 < uVar6);
          }
          local_54 = local_54 + 4;
          local_58 = local_58 + 1;
        } while (local_58 != local_4c);
      }
      else {
        iVar14 = local_4c * 4;
        iVar11 = iVar11 + 0xe;
        local_54 = 0;
        local_50 = param_1;
        do {
          iVar13 = local_54 << (local_48 & 0xff);
          sVar7 = *(short *)(&DAT_00098130 + iVar13 * 2);
          sVar8 = *(short *)(&DAT_00098130 + (iVar13 + 0x100) * 2);
          if (local_54 < uVar6) {
            iVar15 = local_50 + 2;
            iVar13 = local_50;
            uVar12 = local_54;
            do {
              uVar12 = uVar12 + uVar1;
              iVar2 = *(short *)(iVar15 + -2) * 0x4000;
              iVar3 = *(short *)(iVar13 + 2) * 0x4000;
              iVar4 = ((int)*(short *)(iVar13 + iVar14) * (int)sVar8 -
                      (int)*(short *)(iVar15 + iVar14) * (int)sVar7) + 1 >> 1;
              iVar5 = (int)*(short *)(iVar15 + iVar14) * (int)sVar8 +
                      (int)*(short *)(iVar13 + iVar14) * (int)sVar7 + 1 >> 1;
              *(short *)(iVar13 + iVar14) = (short)((iVar2 - iVar4) + iVar16 >> iVar11);
              *(short *)(iVar15 + iVar14) = (short)((iVar3 - iVar5) + iVar16 >> iVar11);
              *(short *)(iVar15 + -2) = (short)(iVar2 + iVar4 + iVar16 >> iVar11);
              iVar15 = iVar15 + local_4c * 8;
              *(short *)(iVar13 + 2) = (short)(iVar3 + iVar5 + iVar16 >> iVar11);
              iVar13 = iVar13 + local_4c * 8;
            } while (uVar12 < uVar6);
          }
          local_50 = local_50 + 4;
          local_54 = local_54 + 1;
        } while (local_54 != local_4c);
      }
      local_48 = local_48 - 1;
      if (uVar6 <= uVar1) break;
      local_4c = uVar1;
    }
  }
  return local_34;
}
