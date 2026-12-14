// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cc3d8、av_log、FUN_000cbea0、FUN_0033fa10、FUN_0033fb58，使用字符串 "could not find dv frame profile "，并访问全局量 DAT_0042cbc0，根据条件分支处理。
// 名称：FUN_000cdf84
// 地址：0xcdf84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000cdf84(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  code *pcVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  int iVar20;
  ushort *puVar21;
  undefined2 *puVar22;
  ushort *puVar23;
  int *piVar24;
  int *piVar25;
  undefined4 uVar26;
  int *piVar27;
  int local_40;

  iVar13 = *(int *)(param_4 + 0x18);
  iVar20 = *(int *)(param_4 + 0x1c);
  piVar16 = *(int **)(param_1 + 0x3c);
  iVar1 = FUN_000cc3d8(param_1,*piVar16,iVar13,iVar20);
  if ((iVar1 == 0) || (iVar20 < *(int *)(iVar1 + 8))) {
    iVar1 = -1;
    av_log(param_1,0x10,"could not find dv frame profile\n");
  }
  else {
    if (*piVar16 != iVar1) {
      iVar20 = FUN_000cbea0(piVar16,iVar1);
      if (iVar20 < 0) {
        av_log(param_1,0x10,"Error initializing the work tables.\n");
        return iVar20;
      }
      piVar10 = piVar16 + 0xf5a;
      if (*(int *)(iVar1 + 4) << 0x1b < 0) {
        if (*(int *)(iVar1 + 0x20) == 0x2d0) {
          puVar4 = (ushort *)&DAT_0042cbc0;
          puVar7 = (ushort *)&DAT_0042c92c;
        }
        else {
          puVar4 = (ushort *)&UNK_0042c9ac;
          puVar7 = (ushort *)&UNK_0042ca2c;
        }
        uVar9 = 9;
        do {
          piVar24 = piVar10 + 0x1000;
          uVar2 = 1;
          pbVar14 = &UNK_0042cb2c;
          piVar11 = piVar10;
          while( true ) {
            uVar5 = 0x80;
            iVar20 = uVar2 << (uVar9 & 0xff);
            piVar25 = piVar11 + 0x40;
            uVar2 = 0x80;
            piVar12 = piVar11;
            puVar21 = puVar4;
            puVar23 = puVar7;
            piVar27 = piVar24;
            while( true ) {
              piVar11 = piVar12 + 1;
              *piVar12 = iVar20 * uVar2;
              *piVar27 = iVar20 * uVar5;
              if (piVar11 == piVar25) break;
              puVar23 = puVar23 + 1;
              uVar2 = (uint)*puVar23;
              puVar21 = puVar21 + 1;
              uVar5 = (uint)*puVar21;
              piVar12 = piVar11;
              piVar27 = piVar27 + 1;
            }
            piVar24 = piVar24 + 0x40;
            if (pbVar14 == &DAT_0042cb3b) break;
            pbVar14 = pbVar14 + 1;
            uVar2 = (uint)*pbVar14;
          }
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 0x400;
        } while (uVar9 != 0xd);
      }
      else {
        local_40 = 2;
        piVar11 = piVar16 + 0x1a5a;
        puVar22 = &DAT_0042caac;
        while( true ) {
          pbVar14 = &DAT_0042c828;
          do {
            uVar2 = 6;
            uVar9 = 0;
            pbVar17 = pbVar14;
            pbVar18 = &DAT_0042cb3d;
            while( true ) {
              if (uVar9 < uVar2) {
                bVar8 = *pbVar17;
                piVar27 = piVar11 + (uVar2 - uVar9);
                puVar4 = puVar22 + uVar9;
                piVar24 = piVar11;
                piVar12 = piVar10;
                do {
                  iVar20 = (uint)*puVar4 << (bVar8 + 1 & 0xff);
                  *piVar12 = iVar20;
                  piVar11 = piVar24 + 1;
                  *piVar24 = iVar20 << 1;
                  puVar4 = puVar4 + 1;
                  piVar24 = piVar11;
                  piVar12 = piVar12 + 1;
                } while (piVar27 != piVar11);
                piVar10 = piVar10 + (uVar2 - uVar9);
                uVar9 = uVar2;
              }
              pbVar17 = pbVar17 + 1;
              if (pbVar18 == (byte *)&DAT_0042cb40) break;
              uVar2 = (uint)*pbVar18;
              pbVar18 = pbVar18 + 1;
            }
            pbVar14 = pbVar14 + 4;
          } while (pbVar14 != &DAT_0042c880);
          puVar22 = &DAT_0042cb40;
          if (local_40 == 1) break;
          local_40 = 1;
        }
      }
      *piVar16 = iVar1;
    }
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    iVar20 = 1;
    uVar6 = *(undefined4 *)(iVar1 + 0x14);
    uVar26 = *(undefined4 *)(iVar1 + 0x18);
    piVar16[1] = param_2;
    *(undefined4 *)(param_2 + 0x54) = 1;
    *(undefined4 *)(param_2 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    *(undefined4 *)(param_1 + 0x380) = uVar26;
    *(undefined4 *)(param_1 + 900) = uVar6;
    iVar1 = FUN_0033fa10(param_1,*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x20));
    if (-1 < iVar1) {
      if (*(char *)(iVar13 + 0x1c5) == 'a') {
        bVar8 = *(byte *)(iVar13 + 0x1c7) & 7;
        if (bVar8 != 2) {
          if (bVar8 == 7 && (*(byte *)(iVar13 + 4) & 7) == 0) {
            iVar20 = 1;
          }
          else {
            iVar20 = 0;
          }
        }
        puVar19 = (undefined4 *)(*piVar16 + (iVar20 + 5) * 8);
        FUN_0033fb58(param_1,*puVar19,puVar19[1]);
      }
      iVar1 = FUN_00340694(param_1,piVar16[1],0);
      if (-1 < iVar1) {
        iVar1 = piVar16[1];
        *(undefined4 *)(iVar1 + 0x128) = 1;
        *(undefined4 *)(iVar1 + 300) = 0;
        if (*(char *)(iVar13 + 0x1c5) == 'a') {
          *(uint *)(iVar1 + 300) = ((*(byte *)(iVar13 + 0x1c8) ^ 0x40) & 0x7f) >> 6;
        }
        piVar10 = (int *)*piVar16;
        pcVar15 = *(code **)(param_1 + 0x338);
        piVar16[3] = iVar13;
        iVar1 = piVar10[3] * piVar10[4] * 0x1b;
        if (piVar10[1] == 0x14) {
          if (*piVar10 == 1) {
            iVar1 = iVar1 + -0x51;
          }
        }
        else if ((piVar10[1] == 0x18) && (*piVar10 == 1)) {
          iVar1 = iVar1 + -0x6c;
        }
        (*pcVar15)(param_1,0xce27d,piVar16 + 0x2a,0,iVar1,0xc);
        iVar1 = *piVar16;
        *param_3 = 1;
        iVar1 = *(int *)(iVar1 + 8);
      }
    }
  }
  return iVar1;
}
